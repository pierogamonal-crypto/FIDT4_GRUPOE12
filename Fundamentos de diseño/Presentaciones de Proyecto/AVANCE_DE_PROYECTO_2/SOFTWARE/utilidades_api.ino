// ANDE-GROW - utilidades_api.ino
// Funciones de apoyo de la API: JSON, autenticacion y validacion de archivos.

// ==================================================
// UTILIDADES DE LA API
// ==================================================

String numeroJSON(float valor, int decimales) {
  if (!isfinite(valor)) return "null";
  return String(valor, decimales);
}

String nivelIluminacion() {
  if (!bh1750OK) return "ERROR";
  if (iluminancia < 1000) return "MUY BAJA";
  if (iluminancia < 10000) return "BAJA";
  if (iluminancia < 30000) return "MODERADA";
  if (iluminancia < 60000) return "ALTA";
  return "MUY ALTA";
}

String boolJSON(bool v) {
  return v ? "true" : "false";
}

bool solicitudAutorizada() {
  return server.hasArg("k") && server.arg("k") == API_KEY;
}

void cabeceras() {
  server.sendHeader("Cache-Control", "no-store");
#if PERMITIR_CORS
  server.sendHeader("Access-Control-Allow-Origin", "*");
#endif
}

// Nombre permitido: AAAA-MM-DD.csv (14 caracteres). Impide rutas como ../ o /etc.
bool nombreArchivoValido(const String &n) {

  if (n.length() != 14) return false;

  for (int i = 0; i < 14; i++) {

    char c = n[i];

    if (i == 4 || i == 7) {
      if (c != '-') return false;
    } else if (i == 10) {
      if (c != '.') return false;
    } else if (i == 11) {
      if (c != 'c') return false;
    } else if (i == 12) {
      if (c != 's') return false;
    } else if (i == 13) {
      if (c != 'v') return false;
    } else if (c < '0' || c > '9') {
      return false;
    }
  }

  return true;
}

bool lineaEsDatos(const String &l) {
  return l.length() >= 19 && l[0] >= '0' && l[0] <= '9';
}

bool numeroCSV(const String &c) {

  if (c.length() == 0 || c.length() > 10) return false;

  bool punto = false;
  int digitos = 0;

  for (unsigned int i = 0; i < c.length(); i++) {
    char ch = c[i];
    if (ch == '-' && i == 0) continue;
    if (ch == '.' && !punto) { punto = true; continue; }
    if (ch < '0' || ch > '9') return false;
    digitos++;
  }

  return digitos > 0;
}

bool textoSeguro(const String &c) {

  if (c.length() == 0 || c.length() > 10) return false;

  for (unsigned int i = 0; i < c.length(); i++) {
    char ch = c[i];
    if (!((ch >= '0' && ch <= '9') || ch == '-' || ch == ':')) return false;
  }

  return true;
}

// "2026-11-29,14:32:00,12.4,6.1,58.3,21400,0,0" -> ["2026-11-29","14:32:00",12.4,6.1,58.3,21400,0,0]
String csvAJson(const String &l) {

  String out = "[";
  int ini = 0;
  int col = 0;

  while (col < 8) {

    int fin = l.indexOf(',', ini);
    String c = (fin < 0) ? l.substring(ini) : l.substring(ini, fin);
    c.trim();

    if (col > 0) out += ',';

    if (col < 2) {
      out += "\"" + (textoSeguro(c) ? c : String("")) + "\"";
    } else {
      out += numeroCSV(c) ? c : String("null");
    }

    col++;

    if (fin < 0) break;
    ini = fin + 1;
  }

  while (col < 8) {
    out += ",null";
    col++;
  }

  out += "]";
  return out;
}
