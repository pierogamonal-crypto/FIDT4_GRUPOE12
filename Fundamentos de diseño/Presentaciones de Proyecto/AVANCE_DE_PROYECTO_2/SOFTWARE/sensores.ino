// ANDE-GROW - sensores.ino
// Validacion y lectura de sensores (DS18B20, DHT22, BH1750).

// ==================================================
// VALIDACION
// ==================================================

bool temperaturaValida(float t) {
  // El DS18B20 devuelve 85.0 C cuando falla la conversion; no se acepta como lectura real.
  return isfinite(t) && t >= -55.0 && t <= 125.0 && fabs(t - 85.0) > 0.01;
}

bool humedadValida(float h) {
  return isfinite(h) && h >= 0.0 && h <= 100.0;
}

bool iluminanciaValida(float lux) {
  return isfinite(lux) && lux >= 0.0 && lux < 65535.0;
}

// ==================================================
// LECTURA DE SENSORES
// ==================================================

void iniciarLecturas() {

  // Pedir conversion de temperatura sin bloquear 750 ms.
  sensorInterior.requestTemperatures();
  sensorExterior.requestTemperatures();

  dsConversionPending = true;
  lastDSRead = millis();

  // DHT22: solo se usa la humedad.
  float h = dht.readHumidity() + OFFSET_DHT_HUM;

  if (humedadValida(h)) {
    humedad = h;
    dhtOK = true;
  } else {
    humedad = NAN;
    dhtOK = false;
  }

  // BH1750: si no responde, se reintenta iniciarlo en cada ciclo.
  if (!bh1750OK) {
    bh1750OK = bh1750.begin(BH1750::CONTINUOUS_HIGH_RES_MODE, 0x23, &Wire);
  }

  float lux = bh1750OK ? bh1750.readLightLevel() : NAN;

  if (iluminanciaValida(lux)) {
    iluminancia = lux * FACTOR_LUX;
    bh1750OK = true;
  } else {
    iluminancia = NAN;
    bh1750OK = false;
  }
}

void finalizarLecturasDS() {

  float tInterior = sensorInterior.getTempCByIndex(0);
  float tExterior = sensorExterior.getTempCByIndex(0);

  if (temperaturaValida(tInterior)) {
    tempInterior = tInterior + OFFSET_INTERIOR;
    interiorOK = true;
  } else {
    tempInterior = NAN;
    interiorOK = false;
  }

  if (temperaturaValida(tExterior)) {
    tempExterior = tExterior + OFFSET_EXTERIOR;
    exteriorOK = true;
  } else {
    tempExterior = NAN;
    exteriorOK = false;
  }

  dsConversionPending = false;
  hayLecturas = true;
}
