// ANDE-GROW - reloj.ino
// Reloj interno del ESP32 sincronizado desde el panel web.

// ==================================================
// RELOJ INTERNO
// ==================================================
// El ESP32 mantiene la hora mientras esta encendido, pero NO tiene bateria:
// si se corta la energia, la hora se pierde y hay que sincronizarla de nuevo.
// La interfaz lo hace sola: al abrir el panel envia la hora del dispositivo (/api/hora).
// Mientras la hora no este sincronizada no se guardan registros en la microSD.
// La hora se guarda como hora LOCAL del dispositivo, por eso se lee con gmtime_r.

bool obtenerHora(HoraLocal &t) {

  if (!horaConfiable) return false;

  time_t ahora = time(nullptr);
  gmtime_r(&ahora, &t);

  return t.tm_year + 1900 >= 2024;
}

void ajustarHora(time_t local) {

  struct timeval tv;
  tv.tv_sec = local;
  tv.tv_usec = 0;
  settimeofday(&tv, nullptr);

  horaConfiable = true;
}

String fechaTxt(const HoraLocal &d) {
  char b[16];
  snprintf(b, sizeof(b), "%04d-%02d-%02d", d.tm_year + 1900, d.tm_mon + 1, d.tm_mday);
  return String(b);
}

String horaTxt(const HoraLocal &d) {
  char b[12];
  snprintf(b, sizeof(b), "%02d:%02d:%02d", d.tm_hour, d.tm_min, d.tm_sec);
  return String(b);
}
