// ANDE-GROW - api.ino
// Rutas de la API: estado, info, modo, salidas, hora y configuracion del servidor.

// ==================================================
// RUTAS DE LA API
// ==================================================

void enviarEstado() {

  cabeceras();

  HoraLocal dt;
  String fecha = "HORA NO SINCRONIZADA";

  if (obtenerHora(dt)) {
    fecha = fechaTxt(dt) + " " + horaTxt(dt);
  }

  String j;
  j.reserve(720);

  j = "{";
  j += "\"interior\":" + numeroJSON(tempInterior, 1) + ",";
  j += "\"exterior\":" + numeroJSON(tempExterior, 1) + ",";
  j += "\"humedad\":" + numeroJSON(humedad, 1) + ",";
  j += "\"lux\":" + numeroJSON(iluminancia, 0) + ",";
  j += "\"nivelLux\":\"" + nivelIluminacion() + "\",";
  j += "\"alertaExterior\":\"" + alertaExterior + "\",";
  j += "\"alertaFrio\":" + boolJSON(alertaFrioInterior) + ",";
  j += "\"alertaCalor\":" + boolJSON(alertaCalorInterior) + ",";
  j += "\"alertaHelada\":" + boolJSON(alertaHeladaTemprana) + ",";
  j += "\"calefactor\":" + boolJSON(heaterState) + ",";
  j += "\"ventilador\":" + boolJSON(fanState) + ",";
  j += "\"modo\":\"" + String(automaticMode ? "auto" : "manual") + "\",";
  j += "\"dsInterior\":" + boolJSON(interiorOK) + ",";
  j += "\"dsExterior\":" + boolJSON(exteriorOK) + ",";
  j += "\"dht\":" + boolJSON(dhtOK) + ",";
  j += "\"bh1750\":" + boolJSON(bh1750OK) + ",";
  j += "\"fecha\":\"" + fecha + "\",";
  j += "\"horaConfiable\":" + boolJSON(horaConfiable) + ",";
  j += "\"sd\":" + boolJSON(sdOK) + ",";
  j += "\"sdEstado\":\"" + sdEstado + "\",";
  j += "\"ultimoRegistro\":\"" + ultimoRegistroTxt + "\",";
  j += "\"uptime\":" + String(millis() / 1000);
  j += "}";

  server.send(200, "application/json", j);
}

void enviarInfo() {

  cabeceras();

  String j = "{";
  j += "\"firmware\":\"" + String(FIRMWARE_VERSION) + "\",";
  j += "\"intervaloSensoresMs\":" + String(SENSOR_INTERVAL) + ",";
  j += "\"intervaloRegistroS\":" + String(INTERVALO_REGISTRO / 1000) + ",";
  j += "\"umbrales\":{";
  j += "\"calefactorOn\":" + String(HEATER_ON, 1) + ",";
  j += "\"calefactorOff\":" + String(HEATER_OFF, 1) + ",";
  j += "\"ventiladorOn\":" + String(FAN_ON, 1) + ",";
  j += "\"ventiladorOff\":" + String(FAN_OFF, 1) + ",";
  j += "\"alertaCalor\":" + String(ALERTA_CALOR, 1) + ",";
  j += "\"calefactorMax\":" + String(HEATER_MAX_SEGURIDAD, 1);
  j += "}}";

  server.send(200, "application/json", j);
}

void manejarModo() {

  cabeceras();

  if (!solicitudAutorizada()) {
    server.send(403, "text/plain", "Acceso denegado");
    return;
  }

  String modo = server.arg("m");

  if (modo == "auto") {
    automaticMode = true;
  } else if (modo == "manual") {
    automaticMode = false;
    inicioManual = millis();
  } else {
    server.send(400, "text/plain", "Modo incorrecto");
    return;
  }

  manualHeater = false;
  manualFan = false;

  server.send(200, "text/plain", "Modo actualizado");
}

void manejarSalida() {

  cabeceras();

  if (!solicitudAutorizada()) {
    server.send(403, "text/plain", "Acceso denegado");
    return;
  }

  if (automaticMode) {
    server.send(409, "text/plain", "Cambie primero a modo manual");
    return;
  }

  String dispositivo = server.arg("d");
  String estado = server.arg("e");

  if (estado != "0" && estado != "1") {
    server.send(400, "text/plain", "Estado incorrecto");
    return;
  }

  bool encender = (estado == "1");

  if (dispositivo == "calefactor") {

    if (encender && (!interiorOK || tempInterior >= HEATER_MAX_SEGURIDAD)) {
      server.send(409, "text/plain", "Calefactor bloqueado por seguridad");
      return;
    }

    manualHeater = encender;
    if (encender) manualFan = false;

  } else if (dispositivo == "ventilador") {

    if (encender && !interiorOK) {
      server.send(409, "text/plain", "Sensor interior no disponible");
      return;
    }

    manualFan = encender;
    if (encender) manualHeater = false;

  } else {
    server.send(400, "text/plain", "Dispositivo incorrecto");
    return;
  }

  inicioManual = millis();   // cada orden renueva el tiempo del modo manual

  server.send(200, "text/plain", "Orden recibida");
}

// Ajusta el reloj interno con la hora local del dispositivo. t = segundos desde 1970 de la hora local.
void manejarHora() {

  cabeceras();

  if (!solicitudAutorizada()) {
    server.send(403, "text/plain", "Acceso denegado");
    return;
  }

  long long t = atoll(server.arg("t").c_str());

  // Solo fechas entre 2023 y 2100.
  if (t < 1700000000LL || t > 4102444800LL) {
    server.send(400, "text/plain", "Hora invalida");
    return;
  }

  ajustarHora((time_t)t);

  server.send(200, "text/plain", "Hora sincronizada");
}

// ==================================================
// SERVIDOR WEB
// ==================================================

void configurarServidor() {

  server.on("/", HTTP_GET, []() {
    server.sendHeader("Cache-Control", "no-cache");
    server.send_P(200, "text/html", PAGINA_HTML, sizeof(PAGINA_HTML) - 1);
  });

  server.on("/api/estado", HTTP_GET, enviarEstado);
  server.on("/api/info", HTTP_GET, enviarInfo);
  server.on("/api/modo", HTTP_GET, manejarModo);
  server.on("/api/salida", HTTP_GET, manejarSalida);
  server.on("/api/hora", HTTP_GET, manejarHora);
  server.on("/api/archivos", HTTP_GET, enviarArchivos);
  server.on("/api/historial", HTTP_GET, enviarHistorial);
  server.on("/api/descargar", HTTP_GET, descargarArchivo);

  server.onNotFound([]() {

    if (server.method() == HTTP_OPTIONS) {
      cabeceras();
      server.sendHeader("Access-Control-Allow-Methods", "GET, OPTIONS");
      server.sendHeader("Access-Control-Allow-Headers", "*");
      server.send(204);
      return;
    }

    if (server.uri() == "/favicon.ico") {
      server.send(204);
      return;
    }

    // Rutas de la API que no existen: 404 normal.
    if (server.uri().startsWith("/api/")) {
      server.send(404, "text/plain", "Ruta no encontrada");
      return;
    }

#if PORTAL_CAUTIVO
    // Cualquier otra direccion (incluidas las comprobaciones de Internet de Android,
    // iPhone y Windows) lleva al panel: asi el dispositivo lo abre al conectarse.
    server.sendHeader("Location", "http://192.168.4.1/", true);
    server.send(302, "text/plain", "");
#else
    server.send(404, "text/plain", "Ruta no encontrada");
#endif
  });

  server.begin();
}
