#include <WiFi.h>
#include <WebServer.h>
#include <DNSServer.h>
#include <Wire.h>
#include <SPI.h>
#include <FS.h>
#include <SD.h>
#include <OneWire.h>
#include <DallasTemperature.h>
#include <DHT.h>
#include <BH1750.h>
#include <math.h>
#include <time.h>
#include <sys/time.h>

#include "config.h"      // configuracion y variables globales
#include "interfaz.h"    // pagina web del panel

// ==================================================
// CONFIGURACION INICIAL
// ==================================================

void setup() {

  // Salidas primero, en estado seguro (apagadas).
  pinMode(PIN_HEATER, OUTPUT);
  pinMode(PIN_FAN, OUTPUT);
  digitalWrite(PIN_HEATER, SALIDA_INACTIVA);
  digitalWrite(PIN_FAN, SALIDA_INACTIVA);

  Serial.begin(115200);

  Serial.println();
  Serial.println("================================");
  Serial.println("       ANDE-GROW");
  Serial.println("================================");

  // Sensores de temperatura y humedad.
  sensorInterior.begin();
  sensorExterior.begin();

  sensorInterior.setResolution(12);
  sensorExterior.setResolution(12);

  sensorInterior.setWaitForConversion(false);
  sensorExterior.setWaitForConversion(false);

  dht.begin();

  // I2C: BH1750.
  Wire.begin(PIN_SDA, PIN_SCL);

  bh1750OK = bh1750.begin(BH1750::CONTINUOUS_HIGH_RES_MODE, 0x23, &Wire);

  Serial.println("Reloj: sin sincronizar (se ajusta al abrir el panel desde un celular o laptop).");

  // MicroSD.
  ultimoIntentoSD = millis();
  iniciarSD();
  Serial.println(sdOK ? "MicroSD lista." : "MicroSD no detectada.");

  // Punto de acceso.
  WiFi.mode(WIFI_AP);
  WiFi.softAPConfig(localIP, gateway, subnet);

  bool wifiOK = WiFi.softAP(WIFI_SSID, WIFI_PASSWORD, 1, 0, MAX_CLIENTES_WIFI);

  if (wifiOK) {
    Serial.println("Wi-Fi ANDE-GROW iniciado.");
    Serial.print("IP: ");
    Serial.println(WiFi.softAPIP());
  } else {
    Serial.println("Error al iniciar Wi-Fi.");
  }

#if PORTAL_CAUTIVO
  dnsServer.start(53, "*", localIP);
#endif

  configurarServidor();

  // Primera lectura de sensores inmediata.
  lastSensorCycle = millis() - SENSOR_INTERVAL;

  Serial.println("--------------------------------");
  Serial.println("Sistema inicializado.");
  Serial.println("http://192.168.4.1");
  Serial.println("--------------------------------");
}

// ==================================================
// BUCLE PRINCIPAL
// ==================================================

void loop() {

#if PORTAL_CAUTIVO
  dnsServer.processNextRequest();
#endif

  server.handleClient();

  unsigned long ahora = millis();

  // Lecturas cada cinco segundos.
  if (ahora - lastSensorCycle >= SENSOR_INTERVAL) {
    lastSensorCycle = ahora;
    iniciarLecturas();
  }

  // Fin de la conversion de los DS18B20 (sin delay).
  if (dsConversionPending && ahora - lastDSRead >= DS_CONVERSION_TIME) {
    finalizarLecturasDS();
    actualizarAlertaExterior();
    actualizarPrediccionHelada();
    actualizarAlertasInteriores();
  }

  // El modo manual vuelve a automatico tras un tiempo sin ordenes.
  if (!automaticMode && MANUAL_MAX_MS > 0 && ahora - inicioManual >= MANUAL_MAX_MS) {
    automaticMode = true;
    manualHeater = false;
    manualFan = false;
    Serial.println("Modo manual vencido: vuelve a automatico.");
  }

  // Control de actuadores.
  if (automaticMode) {
    controlarAutomaticamente();
  } else {
    controlarManualmente();
  }

  actualizarSalidas();

  // Registro en microSD.
  mantenerSD();
  registrarDatos();

  // Informe por Monitor Serie.
  static unsigned long ultimoReporte = 0;

  if (ahora - ultimoReporte >= 5000) {

    ultimoReporte = ahora;

    Serial.println();
    Serial.println("====== ANDE-GROW ======");
    Serial.print("Interior: ");     Serial.println(numeroJSON(tempInterior, 2));
    Serial.print("Exterior: ");     Serial.println(numeroJSON(tempExterior, 2));
    Serial.print("Humedad: ");      Serial.println(numeroJSON(humedad, 2));
    Serial.print("Iluminancia: ");  Serial.println(numeroJSON(iluminancia, 0));
    Serial.print("Alerta ext.: ");  Serial.println(alertaExterior);
    Serial.print("Calefactor: ");   Serial.println(heaterState ? "ON" : "OFF");
    Serial.print("Ventilador: ");   Serial.println(fanState ? "ON" : "OFF");
    Serial.print("Modo: ");         Serial.println(automaticMode ? "AUTOMATICO" : "MANUAL");
    Serial.print("Hora: ");           Serial.println(horaConfiable ? "sincronizada" : "SIN SINCRONIZAR (abrir el panel)");
    Serial.print("MicroSD: ");      Serial.println(sdEstado);
    Serial.print("Ultimo registro: "); Serial.println(ultimoRegistroTxt.length() ? ultimoRegistroTxt : String("ninguno"));
    Serial.println("======================");
  }
}
