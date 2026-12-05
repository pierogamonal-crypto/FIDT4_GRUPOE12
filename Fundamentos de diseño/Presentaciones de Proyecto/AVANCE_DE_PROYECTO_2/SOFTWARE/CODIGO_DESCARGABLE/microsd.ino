// ANDE-GROW - microsd.ino
// MicroSD: montaje, reintentos y registro CSV cada minuto.

// ==================================================
// MICROSD: MONTAJE Y REGISTRO CSV
// ==================================================

bool iniciarSD() {

  SD.end();
  sdSPI.end();
  sdSPI.begin(PIN_SD_SCK, PIN_SD_MISO, PIN_SD_MOSI, PIN_SD_CS);

  if (!SD.begin(PIN_SD_CS, sdSPI, 4000000) || SD.cardType() == CARD_NONE) {
    sdOK = false;
    sdEstado = "NO_DETECTADA";
    return false;
  }

  sdOK = true;
  sdEstado = "OK";
  return true;
}

// Si la tarjeta falla, se vuelve a intentar montarla cada 30 s.
// Con la tarjeta ausente, cada intento puede tardar un par de segundos.
void mantenerSD() {

  if (sdOK) return;

  unsigned long ahora = millis();

  if (ahora - ultimoIntentoSD >= REINTENTO_SD) {
    ultimoIntentoSD = ahora;
    iniciarSD();
  }
}

String campoCSV(float v, int decimales) {
  if (!isfinite(v)) return "";   // lectura invalida: campo vacio, nunca un valor falso
  return String(v, decimales);
}

void registrarDatos() {

  if (!hayLecturas || !sdOK) return;

  unsigned long ahora = millis();

  if (ahora - ultimoRegistroMs < INTERVALO_REGISTRO) return;

  HoraLocal dt;

  // Sin hora sincronizada no se registra (se reintenta en cuanto el panel envie la hora).
  if (!obtenerHora(dt)) return;

  ultimoRegistroMs = ahora;

  String ruta = "/" + fechaTxt(dt) + ".csv";
  bool nuevo = !SD.exists(ruta);

  String linea = fechaTxt(dt) + "," + horaTxt(dt) + "," +
                 campoCSV(interiorOK ? tempInterior : NAN, 1) + "," +
                 campoCSV(exteriorOK ? tempExterior : NAN, 1) + "," +
                 campoCSV(dhtOK ? humedad : NAN, 1) + "," +
                 campoCSV(bh1750OK ? iluminancia : NAN, 0) + "," +
                 String(heaterState ? 1 : 0) + "," +
                 String(fanState ? 1 : 0);

  File f = SD.open(ruta, FILE_APPEND);

  if (!f) {
    sdOK = false;
    sdEstado = "ERROR_ESCRITURA";
    ultimoIntentoSD = millis();
    Serial.println("[SD] No se pudo abrir el archivo de registro.");
    return;
  }

  size_t esperado = 0;
  size_t escrito = 0;

  if (nuevo) {
    String enc = "fecha,hora,temp_interior_C,temp_exterior_C,humedad_pct,iluminancia_lux,calefactor,ventilador";
    esperado += enc.length() + 2;
    escrito += f.println(enc);
  }

  esperado += linea.length() + 2;
  escrito += f.println(linea);

  f.close();

  if (escrito != esperado) {
    sdOK = false;
    sdEstado = "ERROR_ESCRITURA";
    ultimoIntentoSD = millis();
    Serial.println("[SD] Error al escribir el registro.");
    return;
  }

  sdEstado = "OK";
  ultimoRegistroTxt = fechaTxt(dt) + " " + horaTxt(dt);
}
