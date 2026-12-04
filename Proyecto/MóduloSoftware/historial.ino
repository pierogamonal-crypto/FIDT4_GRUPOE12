// ANDE-GROW - historial.ino
// Rutas del historial: lista de dias, ultimos registros y descarga de CSV.

// ==================================================
// HISTORIAL EN LA MICROSD
// ==================================================

void enviarArchivos() {

  cabeceras();

  if (!sdOK) {
    server.send(503, "text/plain", "Tarjeta microSD no disponible");
    return;
  }

  File raiz = SD.open("/");

  if (!raiz) {
    server.send(503, "text/plain", "No se pudo leer la tarjeta microSD");
    return;
  }

  server.setContentLength(CONTENT_LENGTH_UNKNOWN);
  server.send(200, "application/json", "");
  server.sendContent("{\"archivos\":[");

  bool primero = true;
  int cuenta = 0;

  File e = raiz.openNextFile();

  while (e && cuenta < 400) {

    String nombre = e.name();
    int p = nombre.lastIndexOf('/');
    if (p >= 0) nombre = nombre.substring(p + 1);   // segun la version del paquete, name() incluye la ruta

    if (!e.isDirectory() && nombreArchivoValido(nombre)) {
      String item = String(primero ? "" : ",") + "{\"n\":\"" + nombre + "\",\"b\":" + String((unsigned long)e.size()) + "}";
      server.sendContent(item);
      primero = false;
      cuenta++;
    }

    e.close();
    e = raiz.openNextFile();
  }

  raiz.close();

  server.sendContent("]}");
  server.sendContent("");
}

void enviarHistorial() {

  cabeceras();

  if (!sdOK) {
    server.send(503, "text/plain", "Tarjeta microSD no disponible");
    return;
  }

  String nombre;

  if (server.hasArg("f")) {
    nombre = server.arg("f");
  } else {
    HoraLocal dt;
    if (!obtenerHora(dt)) {
      server.send(409, "text/plain", "Hora no disponible");
      return;
    }
    nombre = fechaTxt(dt) + ".csv";
  }

  if (!nombreArchivoValido(nombre)) {
    server.send(400, "text/plain", "Archivo no valido");
    return;
  }

  int n = server.hasArg("n") ? server.arg("n").toInt() : 120;
  if (n < 1) n = 1;
  if (n > MAX_HISTORIAL) n = MAX_HISTORIAL;

  File f = SD.open("/" + nombre, FILE_READ);

  if (!f) {
    // Sin archivo ese dia: no es un error, simplemente aun no hay registros.
    server.send(200, "application/json", "{\"archivo\":\"" + nombre + "\",\"registros\":[]}");
    return;
  }

  // Solo se lee el final del archivo: unas 80 bytes por fila bastan para las ultimas n filas.
  size_t tam = f.size();
  size_t ventanaBytes = (size_t)n * 80 + 256;
  size_t inicio = (tam > ventanaBytes) ? (tam - ventanaBytes) : 0;

  // Primera pasada: contar filas de datos para saltar las sobrantes.
  int total = 0;
  f.seek(inicio);
  if (inicio > 0) f.readStringUntil('\n');   // descartar la linea cortada

  while (f.available()) {
    String l = f.readStringUntil('\n');
    l.trim();
    if (lineaEsDatos(l)) total++;
  }

  int saltar = (total > n) ? (total - n) : 0;

  // Segunda pasada: enviar en bloques sin acumular todo en memoria.
  f.seek(inicio);
  if (inicio > 0) f.readStringUntil('\n');

  server.setContentLength(CONTENT_LENGTH_UNKNOWN);
  server.send(200, "application/json", "");

  String buf = "{\"archivo\":\"" + nombre + "\",\"registros\":[";
  bool primero = true;
  int idx = 0;

  while (f.available()) {

    String l = f.readStringUntil('\n');
    l.trim();

    if (!lineaEsDatos(l)) continue;
    if (idx++ < saltar) continue;

    if (!primero) buf += ',';
    primero = false;
    buf += csvAJson(l);

    if (buf.length() > 900) {
      server.sendContent(buf);
      buf = "";
    }
  }

  buf += "]}";
  server.sendContent(buf);
  server.sendContent("");

  f.close();
}

void descargarArchivo() {

  cabeceras();

  if (!sdOK) {
    server.send(503, "text/plain", "Tarjeta microSD no disponible");
    return;
  }

  String nombre = server.arg("f");

  if (!nombreArchivoValido(nombre)) {
    server.send(400, "text/plain", "Archivo no valido");
    return;
  }

  File f = SD.open("/" + nombre, FILE_READ);

  if (!f || f.isDirectory()) {
    server.send(404, "text/plain", "Archivo no encontrado");
    return;
  }

  server.sendHeader("Content-Disposition", "attachment; filename=\"" + nombre + "\"");
  server.streamFile(f, "text/csv");

  f.close();
}
