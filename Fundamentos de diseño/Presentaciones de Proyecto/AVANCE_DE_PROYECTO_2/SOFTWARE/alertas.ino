// ANDE-GROW - alertas.ino
// Alertas de temperatura y prediccion de heladas.

// ==================================================
// ALERTAS
// ==================================================

void actualizarAlertaExterior() {

  if (!exteriorOK) {
    alertaExterior = "SENSOR EXTERIOR ERROR";
    return;
  }

  if (tempExterior <= 0.0) {
    alertaExterior = "ROJA";
  } else if (tempExterior < 2.0) {
    alertaExterior = "NARANJA";
  } else if (tempExterior <= 5.0) {
    alertaExterior = "AMARILLA";
  } else {
    alertaExterior = "NORMAL";
  }
}

void actualizarAlertasInteriores() {
  alertaFrioInterior = interiorOK && tempInterior <= HEATER_ON;
  alertaCalorInterior = interiorOK && tempInterior >= ALERTA_CALOR;
}

// La referencia se actualiza cada hora durante todo el dia; la comparacion
// solo se evalua entre las 17:00 y las 21:59.
void actualizarPrediccionHelada() {

  HoraLocal dt;

  if (!exteriorOK || !obtenerHora(dt)) {
    return;
  }

  int fechaActual = (dt.tm_year + 1900) * 10000 + (dt.tm_mon + 1) * 100 + dt.tm_mday;
  unsigned long tiempoActual = millis();

  // Nuevo dia o primer arranque: reiniciar alerta y referencia.
  if (fechaActual != fechaReferencia) {
    fechaReferencia = fechaActual;
    alertaHeladaTemprana = false;
    temperaturaReferencia = tempExterior;
    tiempoReferencia = tiempoActual;
    return;
  }

  if (tiempoActual - tiempoReferencia < INTERVALO_PENDIENTE) {
    return;
  }

  bool enHorario = (dt.tm_hour >= 17 && dt.tm_hour <= 21);

  if (enHorario && isfinite(temperaturaReferencia) && tempExterior < 8.0) {

    float descenso = temperaturaReferencia - tempExterior;

    if (descenso >= 2.0) {
      alertaHeladaTemprana = true;
      Serial.println("ALERTA: POSIBLE HELADA DE MADRUGADA");
    }
  }

  temperaturaReferencia = tempExterior;
  tiempoReferencia = tiempoActual;
}
