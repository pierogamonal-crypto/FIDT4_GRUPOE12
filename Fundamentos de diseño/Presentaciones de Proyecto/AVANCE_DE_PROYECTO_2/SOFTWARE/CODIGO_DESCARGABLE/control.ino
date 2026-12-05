// ANDE-GROW - control.ino
// Control automatico y manual del calefactor y el ventilador.

// ==================================================
// CONTROL DE ACTUADORES
// ==================================================

void controlarAutomaticamente() {

  // Sin sensor interior valido, ambos actuadores permanecen apagados.
  if (!interiorOK) {
    heaterState = false;
    fanState = false;
    return;
  }

  if (tempInterior <= HEATER_ON) {
    heaterState = true;
  } else if (tempInterior >= HEATER_OFF) {
    heaterState = false;
  }

  if (tempInterior >= FAN_ON) {
    fanState = true;
  } else if (tempInterior <= FAN_OFF) {
    fanState = false;
  }

  // Interbloqueo: nunca juntos.
  if (heaterState) {
    fanState = false;
  }

  if (fanState) {
    heaterState = false;
  }
}

void controlarManualmente() {

  if (!interiorOK) {
    heaterState = false;
    fanState = false;
    manualHeater = false;
    manualFan = false;
    return;
  }

  // Proteccion por sobretemperatura: tambien se cancela la orden manual,
  // para que el calefactor no se reenciende solo al bajar de 30 C.
  if (tempInterior >= HEATER_MAX_SEGURIDAD) {
    manualHeater = false;
  }

  heaterState = manualHeater;
  fanState = manualFan;

  if (heaterState && fanState) {
    fanState = false;
    manualFan = false;
  }
}

void actualizarSalidas() {
  digitalWrite(PIN_HEATER, heaterState ? SALIDA_ACTIVA : SALIDA_INACTIVA);
  digitalWrite(PIN_FAN, fanState ? SALIDA_ACTIVA : SALIDA_INACTIVA);
}
