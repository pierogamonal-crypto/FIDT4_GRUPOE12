// Generado a partir de index.html (SIMULAR = false). Es la interfaz que sirve el ESP32 en http://192.168.4.1
// Para cambiar el diseño: edita index.html, pon SIMULAR = false y reemplaza TODO lo que hay entre
// R"rawliteral(  y  )rawliteral"  por el contenido nuevo.
#pragma once
#include <pgmspace.h>

const char PAGINA_HTML[] PROGMEM = R"rawliteral(<!DOCTYPE html>
<html lang="es">
<head>
<meta charset="UTF-8">
<meta name="viewport" content="width=device-width, initial-scale=1, viewport-fit=cover">
<title>ANDE-GROW</title>
<style>:root{--fondo:#e9efea;--tarjeta:#fbfdfb;--tinta:#16251d;--suave:#5b6e63;--linea:#d3ddd6;
--verde:#1f5c46;--hielo:#2f7ea3;--agua:#2a8f86;--paja:#b8860b}
@media(prefers-color-scheme:dark){:root{--fondo:#0f1a15;--tarjeta:#17251e;--tinta:#e6efe9;--suave:#9db1a5;--linea:#2a3b32}}
*{box-sizing:border-box}
[hidden]{display:none!important}
body{margin:0;background:var(--fondo);color:var(--tinta);font:16px/1.45 system-ui,-apple-system,"Segoe UI",Roboto,sans-serif}
.cab{position:relative;padding:22px 16px 50px;color:#fff;background:linear-gradient(160deg,#143c2f,#2b7357 70%,#4a9a78);overflow:hidden}
.cab::after{content:"";position:absolute;left:0;right:0;bottom:0;height:36px;background:var(--fondo);
clip-path:polygon(0 100%,0 62%,9% 40%,16% 58%,26% 22%,34% 55%,45% 30%,55% 62%,66% 18%,76% 52%,86% 34%,94% 56%,100% 40%,100% 100%)}
.cab-in{position:relative;z-index:1;max-width:1000px;margin:auto;display:flex;flex-wrap:wrap;gap:12px;justify-content:space-between;align-items:flex-end}
.cab h1{margin:0;font-size:clamp(26px,5vw,34px);letter-spacing:.5px}
.cab p{margin:2px 0 0;opacity:.85}
.cab-der{display:flex;flex-direction:column;align-items:flex-end;gap:6px}
.hora{font-variant-numeric:tabular-nums;font-size:14px;opacity:.9}
.sim{background:#fff1c2;color:#5c4400;padding:8px 16px;text-align:center;font-size:14px}
.sim select{font:inherit;padding:4px 6px;margin-left:6px}
main{max-width:1000px;margin:-6px auto 40px;padding:0 16px;display:grid;gap:14px}
.grid{display:grid;grid-template-columns:repeat(auto-fit,minmax(150px,1fr));gap:12px}
.dos{display:grid;grid-template-columns:repeat(auto-fit,minmax(300px,1fr));gap:14px}
.med{background:var(--tarjeta);border:1px solid var(--linea);border-left:6px solid var(--c);border-radius:10px;padding:12px 14px}
.card{background:var(--tarjeta);border:1px solid var(--linea);border-radius:16px;padding:16px}
h2{margin:0 0 6px;font-size:15px;font-weight:600;color:var(--suave)}
.v{margin:4px 0;font-size:clamp(28px,6vw,38px);font-weight:700;line-height:1.1;font-variant-numeric:tabular-nums}
.s{margin:4px 0 0;color:var(--suave);font-size:14px}
.viejo .v,.viejo .s{opacity:.4}
.pill{display:inline-block;padding:3px 10px;border-radius:99px;font-size:13px;font-weight:600;white-space:nowrap}
.ok{background:#d8eddf;color:#17563a}.info{background:#f6ecc9;color:#6b5100}
.warn{background:#fbdcc2;color:#8a3e00}.crit{background:#f5d0cc;color:#8f1f17}
.off{background:#e1e6e3;color:#4a5a51}.frio{background:#d3e8f2;color:#144f6b}
.cab .pill.off{background:#ffffff30;color:#fff}
.seg{display:flex;border:1px solid var(--linea);border-radius:12px;overflow:hidden;margin:8px 0}
.seg button{flex:1;min-height:46px;border:0;background:transparent;color:var(--tinta);font:inherit;font-weight:600}
.seg button.sel{background:var(--verde);color:#fff}
.aviso{background:#fbdcc2;color:#7a3500;border-radius:10px;padding:10px 12px;margin:8px 0;font-size:14px}
.act{border-top:1px solid var(--linea);padding:12px 0 4px}
.fila-act{display:flex;justify-content:space-between;align-items:center;margin-bottom:8px}
.botones{display:grid;grid-template-columns:1fr 1fr;gap:8px}
.btn{min-height:46px;border-radius:10px;border:1px solid var(--linea);background:var(--tarjeta);color:var(--tinta);font:inherit;font-weight:600;padding:0 12px}
.btn.enc{background:var(--verde);border-color:var(--verde);color:#fff}
button:disabled{opacity:.4;cursor:not-allowed}
button:focus-visible,select:focus-visible{outline:3px solid var(--hielo);outline-offset:2px}
.msg{min-height:1.4em;margin:6px 0 0;font-size:14px}.msg.ok{background:none;color:var(--verde)}.msg.err{color:#b3392f}
.lista{list-style:none;margin:0;padding:0}
.lista li{display:flex;justify-content:space-between;align-items:center;gap:10px;padding:8px 0;border-bottom:1px solid var(--linea);font-size:15px}
.lista li:last-child{border:0}.dato{color:var(--suave);text-align:right;font-size:14px}
.reserva{display:flex;align-items:center;justify-content:center;min-height:110px;border:2px dashed var(--linea);border-radius:12px;color:var(--suave);text-align:center;padding:12px}
dialog{border:0;border-radius:16px;padding:20px;max-width:340px;background:var(--tarjeta);color:var(--tinta)}
dialog::backdrop{background:#0009}
dialog p{margin:0 0 16px}
:root{--l-int:#1f5c46;--l-ext:#2f7ea3}
@media(prefers-color-scheme:dark){:root{--l-int:#5fd0a0;--l-ext:#6bbfe6}}
.enc-card{display:flex;flex-wrap:wrap;justify-content:space-between;align-items:center;gap:8px}
.seg.peq{margin:0}.seg.peq button{flex:none;min-height:36px;padding:0 14px;font-size:14px}
.leyenda{display:flex;gap:16px;font-size:14px;color:var(--suave);margin:8px 0 4px}
.sw{display:inline-block;width:18px;height:4px;border-radius:2px;margin-right:6px;vertical-align:middle}
.graf{display:block;width:100%;height:190px}#gTemp{height:260px}
#banner{display:grid;gap:8px}#banner:empty{display:none}
.alerta{border-left:6px solid;border-radius:10px;padding:10px 12px;font-size:15px}
.alerta small{display:block;font-size:13px;opacity:.85}
.alerta.crit{background:#f5d0cc;color:#8f1f17;border-color:#b3392f}
.alerta.warn{background:#fbdcc2;color:#7a3500;border-color:#d9731a}
.alerta.info{background:#f6ecc9;color:#6b5100;border-color:#b8860b}
:root{--l-hum:#1f7f78;--l-lux:#a87500}
@media(prefers-color-scheme:dark){:root{--l-hum:#5fd0c6;--l-lux:#f0c050}}

main>*,.dos>*{min-width:0}
.hist-ctl{display:flex;flex-wrap:wrap;gap:8px;align-items:center;margin:8px 0}
.hist-ctl select{font:inherit;min-height:46px;padding:0 10px;border-radius:10px;border:1px solid var(--linea);background:var(--tarjeta);color:var(--tinta)}
.hist-ctl .btn{min-height:46px}
#gHist{height:240px;margin-top:6px}
.tabla-w{max-height:320px;overflow:auto;border:1px solid var(--linea);border-radius:10px;margin-top:12px}
table{width:100%;border-collapse:collapse;font-size:14px;font-variant-numeric:tabular-nums}
th,td{padding:6px 10px;text-align:right;white-space:nowrap}
th:first-child,td:first-child{text-align:left}
thead th{position:sticky;top:0;background:var(--tarjeta);color:var(--suave);font-weight:600;border-bottom:1px solid var(--linea)}
tbody tr:nth-child(even){background:#00000008}
:root{padding-top:env(safe-area-inset-top,0px);padding-bottom:env(safe-area-inset-bottom,0px)}</style>
</head>
<body>
<header class="cab">
  <div class="cab-in">
    <div><h1>ANDE-GROW</h1><p>Invernadero inteligente andino</p></div>
    <div class="cab-der"><span id="conexion" class="pill off">Conectando…</span><span id="fecha" class="hora">--</span></div>
  </div>
</header>

<div id="sim" class="sim" hidden>
  Datos simulados. Escenario:
  <select id="escenario">
    <option value="normal">Normal</option>
    <option value="helada">Helada</option>
    <option value="calor">Calor</option>
    <option value="falla">Sensor interior y luz con error</option>
    <option value="sd">Error de microSD</option>
    <option value="riesgo">Exterior entre 0 y 2 °C</option>
    <option value="extfalla">Sensor exterior con error</option>
    <option value="reloj">Hora sin sincronizar</option>
    <option value="offline">Sin comunicación</option>
  </select>
</div>

<main id="panel">
  <div id="banner" aria-live="polite"></div>

  <section class="grid" aria-label="Monitoreo ambiental">
    <article class="med" style="--c:var(--verde)"><h2>Temperatura interior</h2><p class="v" id="ti">--</p></article>
    <article class="med" style="--c:var(--hielo)"><h2>Temperatura exterior</h2><p class="v" id="te">--</p><p class="s"><span id="alertaExt" class="pill off">--</span></p></article>
    <article class="med" style="--c:var(--agua)"><h2>Humedad relativa</h2><p class="v" id="hum">--</p></article>
    <article class="med" style="--c:var(--paja)"><h2>Iluminancia</h2><p class="v" id="lux">--</p><p class="s" id="nivelLux"></p></article>
  </section>

  <div class="enc-card">
    <h2>Gráficos en tiempo real</h2>
    <div class="seg peq" id="ventana" role="group" aria-label="Rango de tiempo">
      <button type="button" data-min="10" class="sel">10 min</button>
      <button type="button" data-min="30">30 min</button>
      <button type="button" data-min="60">1 h</button>
    </div>
  </div>

  <section class="card">
    <h2>Temperatura interior y exterior (°C)</h2>
    <div class="leyenda"><span><i class="sw" style="background:var(--l-int)"></i>Interior</span><span><i class="sw" style="background:var(--l-ext)"></i>Exterior</span></div>
    <canvas id="gTemp" class="graf" role="img" aria-label="Gráfico de temperaturas"></canvas>
  </section>

  <div class="dos">
    <section class="card"><h2>Humedad relativa (%)</h2><canvas id="gHum" class="graf" role="img" aria-label="Gráfico de humedad"></canvas></section>
    <section class="card"><h2>Iluminancia (lux)</h2><canvas id="gLux" class="graf" role="img" aria-label="Gráfico de iluminancia"></canvas></section>
  </div>

  <div class="dos">
    <section class="card">
      <h2>Actuadores y control</h2>
      <div class="seg" role="group" aria-label="Modo de funcionamiento">
        <button id="mAuto" type="button">Automático</button>
        <button id="mManual" type="button">Manual</button>
      </div>
      <p id="avisoManual" class="aviso" hidden>Modo manual: la protección automática contra heladas está desactivada.</p>

      <div class="act">
        <div class="fila-act"><b>Calefactor</b><span id="pCal" class="pill off">--</span></div>
        <div class="botones"><button id="bCalOn" class="btn enc" type="button">Encender</button><button id="bCalOff" class="btn" type="button">Apagar</button></div>
      </div>
      <div class="act">
        <div class="fila-act"><b>Ventilador</b><span id="pVen" class="pill off">--</span></div>
        <div class="botones"><button id="bVenOn" class="btn enc" type="button">Encender</button><button id="bVenOff" class="btn" type="button">Apagar</button></div>
      </div>
      <p id="motivo" class="s"></p>
      <p id="msg" class="msg" role="status"></p>
    </section>

    <section class="card">
      <h2>Información del sistema</h2>
      <ul id="sistema" class="lista"></ul>
      <button id="bHora" class="btn" type="button">Actualizar hora con este dispositivo</button>
      <p id="horaMsg" class="msg" role="status"></p>
    </section>
  </div>

  <section class="card" id="historial">
    <h2>Historial (tarjeta microSD)</h2>
    <div class="hist-ctl">
      <select id="selDia" aria-label="Día del registro"></select>
      <button id="bHistAct" class="btn" type="button">Actualizar</button>
      <button id="bDescargar" class="btn enc" type="button">Descargar CSV</button>
    </div>
    <p id="histMsg" class="msg" role="status"></p>
    <div class="seg peq" id="varHist" role="group" aria-label="Variable del gráfico histórico">
      <button type="button" data-v="t" class="sel">Temperatura</button>
      <button type="button" data-v="h">Humedad</button>
      <button type="button" data-v="l">Luz</button>
    </div>
    <div class="leyenda" id="leyHist"><span><i class="sw" style="background:var(--l-int)"></i>Interior</span><span><i class="sw" style="background:var(--l-ext)"></i>Exterior</span></div>
    <canvas id="gHist" class="graf" role="img" aria-label="Gráfico histórico"></canvas>
    <div class="tabla-w">
      <table>
        <thead><tr><th>Hora</th><th>Int. °C</th><th>Ext. °C</th><th>Hum. %</th><th>Luz lux</th><th>Calef.</th><th>Vent.</th></tr></thead>
        <tbody id="tbHist"></tbody>
      </table>
    </div>
  </section>
</main>

<dialog id="dlg">
  <form method="dialog">
    <p id="dlgTxt"></p>
    <div class="botones"><button class="btn" value="no">Cancelar</button><button class="btn enc" value="si">Confirmar</button></div>
  </form>
</dialog>

<script>"use strict";
/* ANDE-GROW - Interfaz (tiempo real, alertas, control, historial de la microSD y hora sincronizada desde el dispositivo) */

// ---------- Configuración (lo único que se edita) ----------
const ESP_URL = "";               // "" = misma dirección que la página (servida por el ESP32). Desde la PC: "http://192.168.4.1"
const API_KEY = "AG-LOCAL-2026";  // debe coincidir con API_KEY del firmware
const SIMULAR = false;             // true = datos simulados, sin placa
const INTERVALO_MS = 5000, TIMEOUT_MS = 4000, EDAD_MAX_MS = 10000;

// ---------- Utilidades ----------
const $ = id => document.getElementById(id);
const txt = (id, t) => { $(id).textContent = t; };
const num = (v, u) => (v === null || v === undefined) ? "--" : v + " " + u;   // null -> "--"
const pad = n => String(n).padStart(2, "0");
const sello = d => d.getFullYear() + "-" + pad(d.getMonth() + 1) + "-" + pad(d.getDate()) + " " +
                   pad(d.getHours()) + ":" + pad(d.getMinutes()) + ":" + pad(d.getSeconds());
const dur = s => Math.floor(s / 3600) + " h " + pad(Math.floor(s % 3600 / 60)) + " min";
function pill(id, t, cls) { const e = $(id); e.textContent = t; e.className = "pill " + cls; }

// ---------- Acceso a la API (real o simulada) ----------
async function api(ruta) {
  if (SIMULAR) { await new Promise(r => setTimeout(r, 120)); return simular(ruta); }
  const ctl = new AbortController(), t = setTimeout(() => ctl.abort(), TIMEOUT_MS);
  try {
    const r = await fetch(ESP_URL + ruta, { cache: "no-store", signal: ctl.signal });
    const json = (r.headers.get("content-type") || "").includes("json");
    return { ok: r.ok, status: r.status, data: json ? await r.json() : await r.text() };
  } finally { clearTimeout(t); }
}

// ---------- Simulador (imita el firmware, incluidos sus errores) ----------
const S = { modo: "auto", cal: false, ven: false, interior: 14, t0: Date.now() };
const INFO_SIM = { firmware: "ANDE-GROW 1.1 (simulado)", intervaloSensoresMs: 5000, intervaloRegistroS: 60,
  umbrales: { calefactorOn: 6, calefactorOff: 9, ventiladorOn: 26, ventiladorOff: 22, alertaCalor: 24, calefactorMax: 30 } };
const R = (st, d) => ({ ok: st === 200, status: st, data: d });
const nivelLux = l => l === null ? "ERROR" : l < 1000 ? "MUY BAJA" : l < 10000 ? "BAJA" : l < 30000 ? "MODERADA" : l < 60000 ? "ALTA" : "MUY ALTA";
const nivelExt = t => t <= 0 ? "ROJA" : t < 2 ? "NARANJA" : t <= 5 ? "AMARILLA" : "NORMAL";

function tempsSim(t, e) {            // función pura: temperaturas interior y exterior simuladas
  let ti = 14 + 6 * Math.sin(t / 90), te = 5 + 4 * Math.sin(t / 120 + 1);
  if (e === "helada") { ti = 7 + Math.sin(t / 50); te = -1.5 + Math.sin(t / 60); }
  if (e === "calor") ti = 27 + Math.sin(t / 40);
  if (e === "riesgo") te = 1 + 0.6 * Math.sin(t / 60);
  return [ti, te];
}

function hlSim(t, e) {               // función pura: [humedad, lux] simulados
  return [+(62 + 8 * Math.sin(t / 70)).toFixed(1), e === "falla" ? null : Math.round(Math.max(0, 25000 * Math.sin(t / 200) + 12000))];
}

function estadoSim(e) {
  const t = (Date.now() - S.t0) / 1000, u = INFO_SIM.umbrales, r = (v, d) => +v.toFixed(d);
  const tt = tempsSim(t, e), ti = tt[0], te = tt[1];
  const falla = (e === "falla"), extFalla = (e === "extfalla");
  S.interior = falla ? null : r(ti, 1);
  if (S.interior === null) { S.cal = S.ven = false; }
  else if (S.modo === "auto") {
    if (S.interior <= u.calefactorOn) S.cal = true; else if (S.interior >= u.calefactorOff) S.cal = false;
    if (S.interior >= u.ventiladorOn) S.ven = true; else if (S.interior <= u.ventiladorOff) S.ven = false;
    if (S.cal) S.ven = false; if (S.ven) S.cal = false;
  } else if (S.interior >= u.calefactorMax) S.cal = false;
  const hl = hlSim(t, e), lux = hl[1];
  const ext = extFalla ? null : r(te, 1), i = S.interior;
  return {
    interior: i, exterior: ext, humedad: hl[0], lux: lux, nivelLux: nivelLux(lux),
    alertaExterior: extFalla ? "SENSOR EXTERIOR ERROR" : nivelExt(ext), alertaFrio: i !== null && i <= u.calefactorOn,
    alertaCalor: i !== null && i >= u.alertaCalor, alertaHelada: e === "helada",
    calefactor: S.cal, ventilador: S.ven, modo: S.modo,
    dsInterior: !falla, dsExterior: !extFalla, dht: true, bh1750: !falla,
    fecha: sello(new Date()), horaConfiable: e !== "reloj",
    sd: e !== "sd", sdEstado: e === "sd" ? "ERROR_ESCRITURA" : "OK",
    ultimoRegistro: sello(new Date(Math.floor(Date.now() / 60000) * 60000)), uptime: Math.floor(t)
  };
}

function filasSim(dia, n, esc) {   // registros minuto a minuto de un día simulado
  const hoy = sello(new Date()).slice(0, 10);
  const fin = dia === hoy ? Math.floor(Date.now() / 60000) * 60000 : +new Date(dia + "T23:59:00");
  const ini = Math.max(+new Date(dia + "T00:00:00"), fin - (n - 1) * 60000), filas = [];
  for (let ms = ini; ms <= fin; ms += 60000) {
    const t = (ms - S.t0) / 1000, tt = tempsSim(t, esc), hl = hlSim(t, esc), s = sello(new Date(ms));
    const i = esc === "falla" ? null : +tt[0].toFixed(1);
    filas.push([s.slice(0, 10), s.slice(11), i, esc === "extfalla" ? null : +tt[1].toFixed(1), hl[0], hl[1],
                i !== null && i <= 6 ? 1 : 0, i !== null && i >= 26 ? 1 : 0]);
  }
  return filas;
}

function simular(ruta) {
  const e = $("escenario").value;
  if (e === "offline") throw new Error("sin comunicación");
  const u = new URL(ruta, "http://sim"), p = u.searchParams, um = INFO_SIM.umbrales;
  switch (u.pathname) {
    case "/api/estado": return R(200, estadoSim(e));
    case "/api/info": return R(200, INFO_SIM);
    case "/api/hora": return R(200, "Hora sincronizada");
    case "/api/archivos": {
      if (e === "sd") return R(503, "Tarjeta microSD no disponible");
      const nom = k => sello(new Date(Date.now() - k * 86400000)).slice(0, 10) + ".csv";
      return R(200, { archivos: [{ n: nom(2), b: 62000 }, { n: nom(1), b: 62000 }, { n: nom(0), b: 45 * 60 }] });
    }
    case "/api/historial": {
      if (e === "sd") return R(503, "Tarjeta microSD no disponible");
      const f = p.get("f") || (sello(new Date()).slice(0, 10) + ".csv");
      return R(200, { archivo: f, registros: filasSim(f.replace(".csv", ""), Math.min(+p.get("n") || 120, 1500), e) });
    }
    case "/api/modo":
      if (p.get("k") !== API_KEY) return R(403, "Acceso denegado");
      if (p.get("m") !== "auto" && p.get("m") !== "manual") return R(400, "Modo incorrecto");
      S.modo = p.get("m"); S.cal = S.ven = false;
      return R(200, "Modo actualizado");
    case "/api/salida": {
      if (p.get("k") !== API_KEY) return R(403, "Acceso denegado");
      if (S.modo === "auto") return R(409, "Cambie primero a modo manual");
      const d = p.get("d"), v = p.get("e");
      if (v !== "0" && v !== "1") return R(400, "Estado incorrecto");
      const enc = (v === "1"), ok = S.interior !== null;
      if (d === "calefactor") {
        if (enc && (!ok || S.interior >= um.calefactorMax)) return R(409, "Calefactor bloqueado por seguridad");
        S.cal = enc; if (enc) S.ven = false;
      } else if (d === "ventilador") {
        if (enc && !ok) return R(409, "Sensor interior no disponible");
        S.ven = enc; if (enc) S.cal = false;
      } else return R(400, "Dispositivo incorrecto");
      return R(200, "Orden recibida");
    }
  }
  return R(404, "Ruta no encontrada");
}

// ---------- Estado y pantalla ----------
let est = null, estEn = 0, info = null, infoNoDisp = false, ocupado = false, enCurso = false, timer = null;
const fresco = () => est !== null && Date.now() - estEn < EDAD_MAX_MS;
const EXT = { NORMAL: ["Sin riesgo", "ok"], AMARILLA: ["Atención", "info"], NARANJA: ["Riesgo de helada", "warn"], ROJA: ["Helada", "crit"] };
const SENSORES = [["dsInterior", "Temperatura interior (DS18B20)"], ["dsExterior", "Temperatura exterior (DS18B20)"],
                  ["dht", "Humedad (DHT22)"], ["bh1750", "Luz (BH1750)"]];

function fila(ul, etiqueta, texto, cls) {
  const li = document.createElement("li"), a = document.createElement("span"), b = document.createElement("span");
  a.textContent = etiqueta; b.textContent = texto; b.className = cls ? "pill " + cls : "dato";
  li.append(a, b); ul.append(li);
}

function pintar(d) {
  txt("ti", num(d.interior, "°C")); txt("te", num(d.exterior, "°C"));
  txt("hum", num(d.humedad, "%")); txt("lux", num(d.lux, "lux"));
  txt("nivelLux", d.nivelLux === "ERROR" ? "Sensor con error" : "Luz " + d.nivelLux.toLowerCase());
  const x = EXT[d.alertaExterior] || ["Sensor con error", "crit"]; pill("alertaExt", x[0], x[1]);
  pill("pCal", d.calefactor ? "Encendido" : "Apagado", d.calefactor ? "warn" : "off");
  pill("pVen", d.ventilador ? "Encendido" : "Apagado", d.ventilador ? "frio" : "off");
  $("mAuto").classList.toggle("sel", d.modo === "auto"); $("mManual").classList.toggle("sel", d.modo === "manual");
  $("avisoManual").hidden = d.modo !== "manual";
  txt("fecha", /^\d{4}-\d{2}-\d{2} \d{2}:\d{2}:\d{2}$/.test(d.fecha) ? d.fecha : "Hora no disponible");

  const ul = $("sistema"); ul.replaceChildren();
  for (const [k, n] of SENSORES) fila(ul, n, d[k] ? "Conectado" : "Con error", d[k] ? "ok" : "crit");
  if (d.sd === undefined) fila(ul, "Tarjeta microSD", "Sin datos", "off");
  else fila(ul, "Tarjeta microSD", d.sd ? "Lista" : d.sdEstado === "NO_DETECTADA" ? "No detectada" : "Error de escritura", d.sd ? "ok" : "crit");
  if (d.horaConfiable !== undefined) fila(ul, "Fecha y hora", d.horaConfiable ? "Sincronizada" : "Sin sincronizar", d.horaConfiable ? "ok" : "info");
  if (d.ultimoRegistro !== undefined) fila(ul, "Último registro", d.ultimoRegistro || "Ninguno");
  if (d.uptime !== undefined) fila(ul, "Tiempo encendido", dur(d.uptime));
  if (info) fila(ul, "Firmware", info.firmware);
}

// ---------- Control con validación ----------
const BTN = { bCalOn: ["calefactor", 1], bCalOff: ["calefactor", 0], bVenOn: ["ventilador", 1], bVenOff: ["ventilador", 0] };

function bloqueo(disp, encender) {          // devuelve el motivo del bloqueo, o "" si se puede
  if (!fresco()) return "Sin datos recientes del ESP32.";
  if (est.modo !== "manual") return "Cambie a modo manual para usar estos botones.";
  if (!encender) return "";
  if (!est.dsInterior || est.interior === null) return "Sensor interior con error: no se puede encender.";
  const max = info ? info.umbrales.calefactorMax : 30;
  if (disp === "calefactor" && est.interior >= max) return "Calefactor bloqueado: interior sobre " + max + " °C.";
  return "";
}

function refrescarControles() {
  let motivo = "";
  for (const id in BTN) {
    const m = bloqueo(BTN[id][0], BTN[id][1] === 1);
    $(id).disabled = ocupado || m !== "";
    if (m && !motivo) motivo = m;
  }
  $("mAuto").disabled = $("mManual").disabled = ocupado || !fresco();
  txt("motivo", motivo);
}

function confirmar(texto) {
  return new Promise(res => {
    const dlg = $("dlg"); txt("dlgTxt", texto); dlg.returnValue = "";
    dlg.onclose = () => res(dlg.returnValue === "si");
    dlg.showModal();
  });
}

function mensaje(t, ok) { const m = $("msg"); m.textContent = t; m.className = "msg " + (ok ? "ok" : "err"); }

async function enviar(ruta, params, aviso, revalidar) {
  if (ocupado) return;
  if (aviso && !(await confirmar(aviso))) return;
  const m = revalidar ? revalidar() : "";          // se vuelve a validar tras la confirmación
  if (m) { mensaje(m, false); refrescarControles(); return; }
  ocupado = true; refrescarControles();
  try {
    const r = await api("/api/" + ruta + "?" + new URLSearchParams(Object.assign({ k: API_KEY }, params)));
    mensaje(r.ok ? String(r.data) : "Rechazado (" + r.status + "): " + r.data, r.ok);
  } catch (e) { mensaje("Sin comunicación: la orden no se envió.", false); }
  ocupado = false;
  consultar();
}

function cambiarModo(m, aviso) {
  if (est && est.modo === m) return;               // evita reenviar el mismo modo (el firmware borraría las órdenes)
  enviar("modo", { m: m }, aviso, () => fresco() ? "" : "Sin datos recientes del ESP32.");
}
$("mAuto").onclick = () => cambiarModo("auto");
$("mManual").onclick = () => cambiarModo("manual", "En modo manual el calefactor no se enciende solo con el frío. ¿Pasar a modo manual?");
for (const id in BTN) {
  const d = BTN[id][0], e = BTN[id][1];
  $(id).onclick = () => enviar("salida", { d: d, e: e }, e ? "¿Encender el " + d + "?" : "", () => bloqueo(d, e === 1));
}

// ---------- Gráficos en tiempo real (canvas propio, sin librerías) ----------
const serie = [];                 // { t: ms, i: interior, e: exterior, h: humedad, l: lux }  (null = sin lectura)
let ventana = 10;                 // minutos visibles (compartido por los 3 gráficos)
let fallo = false, claveBanner = "";
const etq = m => m >= 60 ? "-" + m / 60 + " h" : "-" + m + " min";
const kilo = v => v >= 1000 ? v / 1000 + "k" : String(v);

function agregarPunto(i, e, h, l) {
  const ahora = Date.now();
  serie.push({ t: ahora, i: i, e: e, h: h, l: l });
  while (serie.length > 800 || (serie.length && serie[0].t < ahora - 3600000)) serie.shift();
}

function rellenarSim() {          // solo simulación: precarga ~10 min para ver los gráficos completos
  const esc = $("escenario").value, ahora = Date.now();
  for (let k = 120; k >= 1; k--) {
    const t = (ahora - k * 5000 - S.t0) / 1000, tt = tempsSim(t, esc), hl = hlSim(t, esc);
    serie.push({ t: ahora - k * 5000, i: esc === "falla" ? null : +tt[0].toFixed(1), e: esc === "extfalla" ? null : +tt[1].toFixed(1), h: hl[0], l: hl[1] });
  }
}

// Dibuja un gráfico de líneas. series: [{k: campo, n: nombre, c: color}]. o: opciones de escala.
function trazar(id, series, o) {
  const cv = $(id), dpr = window.devicePixelRatio || 1, w = cv.clientWidth, h = cv.clientHeight;
  if (!w || !h) return;
  const H0 = o.hist, fuente = H0 ? H0.datos : serie, u0 = fuente[fuente.length - 1];
  cv.setAttribute("aria-label", o.nombre + ". " + (u0 ? series.map(s => s.n + " " + num(u0[s.k], o.u)).join(", ") + "." : "Sin datos."));
  cv.width = Math.round(w * dpr); cv.height = Math.round(h * dpr);
  const g = cv.getContext("2d"); g.scale(dpr, dpr);
  const cs = getComputedStyle(document.documentElement), c = n => cs.getPropertyValue(n).trim();
  const col = x => x.charAt(0) === "-" ? c(x) : x;               // "--variable" o color directo
  const L = 40, T = 10, B = 24, W = w - L - 12, H = h - T - B;
  const fin = H0 ? H0.fin : (u0 ? u0.t : Date.now()), ini = H0 ? H0.ini : fin - ventana * 60000;
  const vis = fuente.filter(p => p.t >= ini && p.t <= fin), vals = [];
  vis.forEach(p => series.forEach(s => { if (p[s.k] != null) vals.push(p[s.k]); }));
  g.font = "12px system-ui, sans-serif";
  if (vals.length < 2) {
    g.fillStyle = c("--suave"); g.textAlign = "center"; g.textBaseline = "middle";
    g.fillText(vis.length ? "Sin datos de " + o.nombre.toLowerCase() : (H0 ? "Sin registros" : "Reuniendo datos…"), w / 2, h / 2);
    return;
  }
  let hi = Math.max.apply(null, vals) + o.m, lo = o.cero ? 0 : Math.min.apply(null, vals) - o.m;
  hi += (hi - lo) * (o.r || 0);
  if (o.cero) hi = Math.max(hi, o.span);
  else if (hi - lo < o.span) { const m = (hi + lo) / 2; lo = m - o.span / 2; hi = m + o.span / 2; }
  if (o.min !== undefined) lo = Math.max(lo, o.min);
  if (o.max !== undefined) hi = Math.min(hi, o.max);
  const paso = o.pasos.find(s => (hi - lo) / s <= 5) || o.pasos[o.pasos.length - 1];
  const X = t => L + (t - ini) / (fin - ini) * W, Y = v => T + (hi - v) / (hi - lo) * H;

  g.strokeStyle = c("--linea"); g.fillStyle = c("--suave"); g.lineWidth = 1; g.textAlign = "right"; g.textBaseline = "middle";
  for (let v = Math.ceil(lo / paso) * paso; v <= hi + 1e-9; v += paso) {
    g.beginPath(); g.moveTo(L, Y(v)); g.lineTo(L + W, Y(v)); g.stroke(); g.fillText(o.fmt(v), L - 6, Y(v));
  }
  g.textBaseline = "top";
  const et = H0 ? H0.etq : [etq(ventana), etq(ventana / 2), "ahora"];
  g.textAlign = "left"; g.fillText(et[0], L, T + H + 6);
  g.textAlign = "center"; g.fillText(et[1], L + W / 2, T + H + 6);
  g.textAlign = "right"; g.fillText(et[2], L + W, T + H + 6);

  (o.refs || []).forEach(r => {                   // líneas de referencia (solo si caen dentro del rango)
    if (r[0] < lo || r[0] > hi) return;
    g.save(); g.setLineDash([5, 4]); g.strokeStyle = col(r[2]); g.lineWidth = 1.5;
    g.beginPath(); g.moveTo(L, Y(r[0])); g.lineTo(L + W, Y(r[0])); g.stroke(); g.restore();
    g.fillStyle = col(r[2]); g.textAlign = "right"; g.textBaseline = "bottom"; g.fillText(r[1], L + W - 2, Y(r[0]) - 2);
  });

  series.forEach(s => {                           // los null cortan la línea
    g.strokeStyle = col(s.c); g.lineWidth = 2.5; g.lineJoin = "round"; g.beginPath();
    let abierto = false, antT = 0;
    vis.forEach(p => {
      if (p[s.k] == null) { abierto = false; return; }
      if (abierto && o.hueco && p.t - antT > o.hueco) abierto = false;     // corta la línea si faltan registros
      if (abierto) g.lineTo(X(p.t), Y(p[s.k])); else { g.moveTo(X(p.t), Y(p[s.k])); abierto = true; }
      antT = p.t;
    });
    g.stroke();
    const u = vis[vis.length - 1];
    if (u && u[s.k] != null) { g.fillStyle = col(s.c); g.beginPath(); g.arc(X(u.t), Y(u[s.k]), 4, 0, 6.2832); g.fill(); }
  });
}

function defGraf(v) {            // series y escala de cada variable (sirve para tiempo real e historial)
  const on = info ? info.umbrales.calefactorOn : 6;
  if (v === "t") return [[{ k: "e", n: "exterior", c: "--l-ext" }, { k: "i", n: "interior", c: "--l-int" }],
    { nombre: "Temperatura interior y exterior", u: "°C", m: 1, span: 6, pasos: [1, 2, 5, 10, 20], fmt: String,
      refs: [[0, "Helada 0 °C", "#b3392f"], [on, "Calefactor " + on + " °C", "--paja"]] }];
  if (v === "h") return [[{ k: "h", n: "humedad", c: "--l-hum" }],
    { nombre: "Humedad relativa", u: "%", m: 2, span: 20, min: 0, max: 100, pasos: [5, 10, 20, 25], fmt: String }];
  return [[{ k: "l", n: "iluminancia", c: "--l-lux" }],
    { nombre: "Iluminancia", u: "lux", m: 0, r: 0.1, cero: true, span: 1000, pasos: [200, 500, 1000, 2000, 5000, 10000, 20000, 50000], fmt: kilo }];
}

function dibujar() {
  trazar("gTemp", ...defGraf("t")); trazar("gHum", ...defGraf("h")); trazar("gLux", ...defGraf("l"));
  dibujarHist();
}

$("ventana").onclick = ev => {
  const b = ev.target.closest("button"); if (!b) return;
  ventana = +b.dataset.min;
  for (const x of $("ventana").children) x.classList.toggle("sel", x === b);
  dibujar();
};
window.addEventListener("resize", dibujar);
window.matchMedia("(prefers-color-scheme: dark)").addEventListener("change", dibujar);

// ---------- Historial (tarjeta microSD) ----------
const MAX_FILAS = 1500, FILAS_TABLA = 200;
let hist = [], vistaHist = "t", histCargado = false, precargado = false, horaEnviada = false;
const hm = ms => { const d = new Date(ms); return pad(d.getHours()) + ":" + pad(d.getMinutes()); };
const dato = (v, d) => (v === null || v === undefined) ? "--" : (d === undefined ? String(v) : v.toFixed(d));
const estampa = s => {            // "AAAA-MM-DD HH:MM:SS" -> milisegundos (hora local del navegador), o null
  const m = /^(\d{4})-(\d{2})-(\d{2}) (\d{2}):(\d{2}):(\d{2})$/.exec(s || "");
  return m ? new Date(+m[1], +m[2] - 1, +m[3], +m[4], +m[5], +m[6]).getTime() : null;
};
function msgHist(t, err) { const m = $("histMsg"); m.textContent = t; m.className = "msg " + (err ? "err" : "ok"); }

function pintarTabla() {          // más reciente arriba
  const tb = $("tbHist"), fr = document.createDocumentFragment();
  for (let k = hist.length - 1, n = 0; k >= 0 && n < FILAS_TABLA; k--, n++) {
    const p = hist[k], tr = document.createElement("tr");
    [p.hora, dato(p.i, 1), dato(p.e, 1), dato(p.h, 1), dato(p.l), p.c ? "ON" : "OFF", p.v ? "ON" : "OFF"].forEach(x => {
      const td = document.createElement("td"); td.textContent = x; tr.append(td);
    });
    fr.append(tr);
  }
  tb.replaceChildren(fr);
}

function dibujarHist() {
  $("leyHist").hidden = vistaHist !== "t";
  const gd = defGraf(vistaHist), o = gd[1];
  const a = hist.length ? hist[0].t : 0, b = hist.length ? Math.max(hist[hist.length - 1].t, a + 60000) : 1;
  o.hist = { datos: hist, ini: a, fin: b, etq: hist.length ? [hm(a), hm((a + b) / 2), hm(b)] : ["", "", ""] };
  o.hueco = 180000;
  trazar("gHist", gd[0], o);
}

async function cargarHistorial() {
  const f = $("selDia").value; if (!f) return;
  msgHist("Cargando…", false);
  try {
    const r = await api("/api/historial?f=" + encodeURIComponent(f) + "&n=" + MAX_FILAS);
    if (!r.ok) {
      hist = []; pintarTabla(); dibujarHist();
      msgHist("No se pudo leer la tarjeta microSD (" + r.status + "): " + r.data, true); return;
    }
    hist = r.data.registros.map(x => ({ t: estampa(x[0] + " " + x[1]), fecha: x[0], hora: x[1], i: x[2], e: x[3], h: x[4], l: x[5], c: x[6], v: x[7] }))
                           .filter(p => p.t !== null);
    pintarTabla(); dibujarHist();
    msgHist(hist.length ? hist.length + " registros del " + f.replace(".csv", "") + "." : "Este día aún no tiene registros.", false);
  } catch (e) { msgHist("Sin comunicación: no se pudo leer el historial.", true); }
}

async function cargarDias() {
  try {
    const r = await api("/api/archivos");
    if (!r.ok) { msgHist("No se pudo leer la tarjeta microSD (" + r.status + "): " + r.data, true); return; }
    const dias = r.data.archivos.map(a => a.n).sort().reverse();       // el más reciente primero
    const sel = $("selDia"), previo = sel.value;
    sel.replaceChildren();
    dias.forEach(n => { const o = document.createElement("option"); o.value = n; o.textContent = n.replace(".csv", ""); sel.append(o); });
    if (previo && dias.includes(previo)) sel.value = previo;
    $("bDescargar").disabled = !dias.length;
    if (!dias.length) { hist = []; pintarTabla(); dibujarHist(); msgHist("Aún no hay registros guardados en la tarjeta.", false); return; }
    await cargarHistorial();
  } catch (e) { msgHist("Sin comunicación: no se pudo leer la lista de días.", true); }
}

function descargar() {
  const f = $("selDia").value; if (!f) return;
  const a = document.createElement("a");
  if (SIMULAR) {                  // en simulación se arma el CSV en el navegador
    const enc = "fecha,hora,temp_interior_C,temp_exterior_C,humedad_pct,iluminancia_lux,calefactor,ventilador\n";
    const cuerpo = hist.map(p => [p.fecha, p.hora, p.i, p.e, p.h, p.l, p.c, p.v].map(v => v === null ? "" : v).join(",")).join("\n");
    a.href = URL.createObjectURL(new Blob([enc + cuerpo + "\n"], { type: "text/csv" }));
    setTimeout(() => URL.revokeObjectURL(a.href), 5000);
  } else a.href = ESP_URL + "/api/descargar?f=" + encodeURIComponent(f);
  a.download = f; document.body.append(a); a.click(); a.remove();
}

$("selDia").onchange = cargarHistorial;
$("bHistAct").onclick = cargarDias;
$("bDescargar").onclick = descargar;
$("varHist").onclick = ev => {
  const b = ev.target.closest("button"); if (!b) return;
  vistaHist = b.dataset.v;
  for (const x of $("varHist").children) x.classList.toggle("sel", x === b);
  dibujarHist();
};

// Precarga los gráficos en tiempo real con el último minuto-a-minuto guardado en la microSD.
async function precargar() {
  precargado = true;
  try {
    const ref = estampa(est.fecha);                    // hora del ESP32 en este instante
    if (ref === null) return;
    const r = await api("/api/historial?n=60");
    if (!r.ok || !r.data.registros) return;
    const desfase = estEn - ref;                       // compensa diferencias entre el reloj del ESP32 y el del dispositivo
    const pre = r.data.registros.map(x => ({ t: estampa(x[0] + " " + x[1]) + desfase, i: x[2], e: x[3], h: x[4], l: x[5] }))
      .filter(p => !isNaN(p.t) && p.t < estEn - 1000 && p.t > estEn - 3600000);
    serie.unshift(...pre);
  } catch (e) { /* sin historial: los gráficos se llenan en vivo */ }
}

// Si el reloj del ESP32 no está confirmado, se le envía la hora de este dispositivo (sin Internet).
async function sincronizarHora() {
  horaEnviada = true;
  const d = new Date(), local = Math.floor(d.getTime() / 1000) - d.getTimezoneOffset() * 60;
  try { return (await api("/api/hora?" + new URLSearchParams({ k: API_KEY, t: local }))).ok; }
  catch (e) { return false; }                       // se reintenta al recargar la página
}

$("bHora").onclick = async () => {
  const m = $("horaMsg"); m.textContent = "Actualizando…"; m.className = "msg ok";
  const ok = await sincronizarHora();
  m.textContent = ok ? "Hora actualizada con la de este dispositivo." : "No se pudo actualizar la hora.";
  m.className = "msg " + (ok ? "ok" : "err");
  consultar();
};

// ---------- Banner de alertas ----------
function alertas() {
  const a = [], um = info ? info.umbrales : { calefactorOn: 6, alertaCalor: 24 };
  const add = (id, nivel, titulo, detalle) => a.push({ id: id, nivel: nivel, titulo: titulo, detalle: detalle || "" });
  if (fallo) { add("com", "crit", "Sin comunicación con el ESP32", "Los valores mostrados son los últimos recibidos."); return a; }
  if (est === null) return a;
  if (est.alertaHelada) add("helada", "crit", "Posible helada de madrugada", "La temperatura exterior viene bajando rápido.");
  if (est.alertaExterior === "ROJA") add("extR", "crit", "Helada afuera", "Exterior en 0 °C o menos.");
  if (est.alertaExterior === "NARANJA") add("extN", "warn", "Riesgo de helada afuera", "Exterior entre 0 y 2 °C.");
  if (est.alertaFrio) add("frio", "warn", "Frío en el interior", "Interior en " + um.calefactorOn + " °C o menos.");
  if (est.alertaCalor) add("calor", "warn", "Calor en el interior", "Interior en " + um.alertaCalor + " °C o más.");
  for (const s of SENSORES) if (est[s[0]] === false) add(s[0], "warn", "Sensor con error", s[1]);
  if (est.sd === false) add("sd", "warn", "Error de almacenamiento",
    (est.sdEstado === "NO_DETECTADA" ? "No se detecta la tarjeta microSD." : "No se pudo escribir en la tarjeta microSD.") + " No se están guardando datos.");
  if (est.alertaExterior === "AMARILLA") add("extA", "info", "Exterior fresco", "Entre 2 y 5 °C.");
  if (est.horaConfiable === false) add("hora", "info", "Hora sin sincronizar", "No se guardan registros en la microSD hasta sincronizar la hora. Se hace sola al abrir este panel.");
  const orden = { crit: 0, warn: 1, info: 2 };
  return a.sort((x, y) => orden[x.nivel] - orden[y.nivel]);
}

function pintarBanner() {
  const a = alertas(), k = JSON.stringify(a);
  if (k === claveBanner) return;                 // no vuelve a anunciar si nada cambió
  claveBanner = k;
  const b = $("banner"); b.replaceChildren();
  a.forEach(x => {
    const d = document.createElement("div"), t = document.createElement("b");
    d.className = "alerta " + x.nivel; t.textContent = x.titulo; d.append(t);
    if (x.detalle) { const s = document.createElement("small"); s.textContent = x.detalle; d.append(s); }
    b.append(d);
  });
}

// ---------- Consulta periódica ----------
async function cargarInfo() {
  try { const r = await api("/api/info"); if (r.ok) info = r.data; else infoNoDisp = true; } catch (e) { /* se reintenta */ }
}

function enLinea(ok) {
  pill("conexion", ok ? (SIMULAR ? "Datos simulados" : "ESP32 conectado") : "Sin comunicación", ok ? "ok" : "crit");
  $("panel").classList.toggle("viejo", !ok);
}

async function consultar() {
  if (enCurso) return;
  enCurso = true; clearTimeout(timer);
  try {
    if (!info && !infoNoDisp) await cargarInfo();
    const r = await api("/api/estado");
    if (!r.ok) throw new Error("HTTP " + r.status);
    est = r.data; estEn = Date.now(); pintar(est); enLinea(true);
    fallo = false;
    if (!precargado && !SIMULAR) await precargar();
    agregarPunto(est.interior, est.exterior, est.humedad, est.lux);
    if (!SIMULAR && est.horaConfiable === false && !horaEnviada) sincronizarHora();
    if (est.sd === false) { histCargado = false; msgHist("Tarjeta microSD no disponible: no hay historial que mostrar.", true); }
    else if (!histCargado) { histCargado = true; cargarDias(); }
  } catch (e) { est = null; enLinea(false); fallo = true; agregarPunto(null, null, null, null); }   // sin datos: controles bloqueados, valores en gris
  enCurso = false;
  pintarBanner(); dibujar();
  refrescarControles();
  timer = setTimeout(consultar, INTERVALO_MS);
}

$("sim").hidden = !SIMULAR;
$("escenario").onchange = () => { serie.length = 0; claveBanner = ""; histCargado = false; rellenarSim(); consultar(); };
if (SIMULAR) rellenarSim();
consultar();
</script>
</body>
</html>
)rawliteral";
