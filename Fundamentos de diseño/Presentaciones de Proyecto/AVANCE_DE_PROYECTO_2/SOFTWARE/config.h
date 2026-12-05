// ANDE-GROW - config.h
// Configuracion, pines, objetos, variables globales y umbrales.
// Se incluye desde ANDE_GROW_completo.ino DESPUES de las librerias.
// Aqui se ajusta: red Wi-Fi, clave de la API, pines, calibracion y umbrales de temperatura.

#pragma once

typedef struct tm HoraLocal;   // fecha y hora (anio, mes, dia, hora, minuto, segundo)

// ==================================================
// CONFIGURACION GENERAL
// ==================================================

#define FIRMWARE_VERSION "ANDE-GROW 1.1"

// 1 = las respuestas /api/* llevan la cabecera CORS (permite abrir index.html
//     desde una PC conectada a ANDE-GROW durante el desarrollo).
// 0 = sin CORS (recomendado para la version final: la pagina ya la sirve el ESP32).
#define PERMITIR_CORS 1

// 1 = portal cautivo: al conectarse a ANDE-GROW el celular o la laptop abren el panel solos,
//     como el Wi-Fi de un hotel (si no lo hacen, basta escribir http://192.168.4.1).
// 0 = sin portal cautivo.
#define PORTAL_CAUTIVO 1

// Dispositivos que pueden estar conectados a la vez (hasta 10).
// Con muchos dispositivos el panel responde mas lento.
#define MAX_CLIENTES_WIFI 8

const char* WIFI_SSID = "ANDE-GROW";
const char* WIFI_PASSWORD = "AndeGrow2026";

IPAddress localIP(192, 168, 4, 1);
IPAddress gateway(192, 168, 4, 1);
IPAddress subnet(255, 255, 255, 0);

WebServer server(80);

#if PORTAL_CAUTIVO
DNSServer dnsServer;   // responde a todas las direcciones con 192.168.4.1
#endif

// Clave para los comandos. Debe coincidir con API_KEY en la interfaz (index.html / interfaz.h).
const char* API_KEY = "AG-LOCAL-2026";

// ==================================================
// ASIGNACION DE GPIO
// ==================================================

#define PIN_DS_INTERIOR 16
#define PIN_DS_EXTERIOR 17
#define PIN_DHT 4
#define PIN_SDA 21
#define PIN_SCL 22

#define PIN_HEATER 19
#define PIN_FAN 18

#define PIN_SD_CS 27
#define PIN_SD_SCK 26
#define PIN_SD_MOSI 23
#define PIN_SD_MISO 25

#define DHT_TYPE DHT22

// Salidas activas en HIGH (etapa de potencia MOSFET + TC4427A).
const int SALIDA_ACTIVA = HIGH;
const int SALIDA_INACTIVA = LOW;

// ==================================================
// OBJETOS
// ==================================================

OneWire oneWireInterior(PIN_DS_INTERIOR);
OneWire oneWireExterior(PIN_DS_EXTERIOR);

DallasTemperature sensorInterior(&oneWireInterior);
DallasTemperature sensorExterior(&oneWireExterior);

DHT dht(PIN_DHT, DHT_TYPE);
BH1750 bh1750;

SPIClass sdSPI(VSPI);   // bus SPI de la microSD (pines personalizados)

// ==================================================
// VARIABLES DE MEDICION Y ESTADO
// ==================================================

float tempInterior = NAN;
float tempExterior = NAN;
float humedad = NAN;
float iluminancia = NAN;

bool interiorOK = false;
bool exteriorOK = false;
bool dhtOK = false;
bool bh1750OK = false;
bool horaConfiable = false;   // true cuando el panel sincronizo la hora del reloj interno

bool hayLecturas = false;     // true despues de la primera lectura completa de los DS18B20

// ==================================================
// CALIBRACION
// ==================================================

const float OFFSET_INTERIOR = 0.0;
const float OFFSET_EXTERIOR = 0.0;
const float OFFSET_DHT_HUM = 0.0;
const float FACTOR_LUX = 1.0;

// ==================================================
// UMBRALES DE TEMPERATURA
// ==================================================

// OJO: la especificacion original decia 10/14 C (calefactor) y 25/21 C (ventilador).
// Estos son los valores del codigo anterior; confirmar los definitivos.

const float HEATER_ON = 6.0;
const float HEATER_OFF = 9.0;

const float FAN_ON = 26.0;
const float FAN_OFF = 22.0;

const float ALERTA_CALOR = 24.0;
const float HEATER_MAX_SEGURIDAD = 30.0;

// El modo manual vuelve solo a automatico tras este tiempo sin ordenes (0 = sin limite).
const unsigned long MANUAL_MAX_MS = 1800000UL;   // 30 min
unsigned long inicioManual = 0;

// ==================================================
// ACTUADORES
// ==================================================

bool heaterState = false;
bool fanState = false;

bool automaticMode = true;
bool manualHeater = false;
bool manualFan = false;

// ==================================================
// ALERTAS
// ==================================================

String alertaExterior = "NORMAL";

bool alertaFrioInterior = false;
bool alertaCalorInterior = false;
bool alertaHeladaTemprana = false;

// ==================================================
// TIEMPOS
// ==================================================

unsigned long lastSensorCycle = 0;
unsigned long lastDSRead = 0;

const unsigned long SENSOR_INTERVAL = 5000;
const unsigned long DS_CONVERSION_TIME = 750;

bool dsConversionPending = false;

// ==================================================
// PREDICCION DE HELADAS
// ==================================================

float temperaturaReferencia = NAN;
unsigned long tiempoReferencia = 0;
int fechaReferencia = -1;

const unsigned long INTERVALO_PENDIENTE = 3600000UL;   // 1 hora

// ==================================================
// MICROSD Y REGISTRO
// ==================================================

bool sdOK = false;
String sdEstado = "NO_DETECTADA";   // OK | NO_DETECTADA | ERROR_ESCRITURA

const unsigned long INTERVALO_REGISTRO = 60000UL;   // 1 registro por minuto
const unsigned long REINTENTO_SD = 30000UL;         // reintento de montaje si la tarjeta falla

unsigned long ultimoRegistroMs = 0;
unsigned long ultimoIntentoSD = 0;
String ultimoRegistroTxt = "";

const int MAX_HISTORIAL = 1500;   // maximo de filas por consulta (un dia completo = 1440)
