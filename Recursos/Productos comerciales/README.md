# Productos comerciales

## 1. Descripción general

En esta carpeta se presentan las soluciones comerciales identificadas durante la investigación de antecedentes tecnológicos para el desarrollo de **ANDE-GROW**, un sistema IoT orientado al monitoreo ambiental y la protección de cultivos frente a condiciones climáticas desfavorables.

El análisis de estos productos permitió identificar funcionalidades, tecnologías y estrategias de automatización aplicables al diseño de nuestra propuesta.

## 2. Cuadros técnicos de los productos comerciales

### Producto 01 — Priva Connext

| **Componente** | **Detalle** |
|---|---|
| **Producto** | Priva Connext |
| **Fabricante** | Priva |
| **Tipo de tecnología** | Ordenador climático para invernaderos. |
| **Descripción** | Sistema integral de automatización que centraliza la gestión de las condiciones ambientales y los procesos productivos del invernadero. |
| **Características principales** | Control climático, gestión del agua, iluminación, administración energética, funcionamiento continuo y supervisión remota. |
| **Aporte al proyecto** | Proporcionó una referencia para integrar el monitoreo ambiental y el control automático dentro de un mismo sistema. |
| **Aplicación en ANDE-GROW** | Integración de sensores de temperatura y humedad, control de ventilación y supervisión de las condiciones del invernadero. |
| **Enlace de consulta** | [Página oficial de Priva Connext](https://www.priva.com/es/horticultura/soluciones/climatizadores/priva-connext) |

---

### Producto 02 — Hoogendoorn iSii

| **Componente** | **Detalle** |
|---|---|
| **Producto** | Hoogendoorn iSii |
| **Fabricante** | Hoogendoorn Growth Management |
| **Tipo de tecnología** | Ordenador de control automatizado de procesos agrícolas. |
| **Descripción** | Sistema adaptable a diferentes cultivos que integra la administración del clima, agua y energía mediante sensores y herramientas digitales. |
| **Características principales** | Integración de sensores, acceso remoto, seguimiento histórico de datos y configuración de estrategias de cultivo. |
| **Aporte al proyecto** | Sirvió como referencia para plantear una arquitectura que centralice la información ambiental y facilite la toma de decisiones. |
| **Aplicación en ANDE-GROW** | Monitoreo de temperatura interior y exterior, registro de variables ambientales y visualización de datos. |
| **Enlace de consulta** | [Página oficial de Hoogendoorn iSii](https://hoogendoorn.com/es/nuestras-soluciones/isii/) |

---

### Producto 03 — Growlink Climate Control Systems

| **Componente** | **Detalle** |
|---|---|
| **Producto** | Growlink Climate Control Systems |
| **Fabricante** | Growlink |
| **Tipo de tecnología** | Sistema inteligente de monitoreo y automatización agrícola. |
| **Descripción** | Plataforma que integra hardware y software para supervisar las condiciones ambientales y automatizar procesos agrícolas mediante información en tiempo real. |
| **Características principales** | Control climático, iluminación, monitoreo en tiempo real, hardware modular, riego automatizado y análisis de datos mediante inteligencia artificial. |
| **Aporte al proyecto** | Proporcionó una referencia para la integración de componentes electrónicos, sensores y plataformas digitales dentro de una arquitectura modular. |
| **Aplicación en ANDE-GROW** | Integración del ESP32, sensores DHT22 y DS18B20, sistema de ventilación e interfaz de monitoreo. |
| **Enlace de consulta** | [Página oficial de Growlink](https://learn.growlink.com/climate-controller-systems) |

---

## 3. Comparación de productos comerciales

| **Característica** | **Priva Connext** | **Hoogendoorn iSii** | **Growlink** | **ANDE-GROW** |
|---|---|---|---|---|
| Monitoreo ambiental | Sí | Sí | Sí | Sí |
| Control climático | Sí | Sí | Sí | Sí |
| Integración de sensores | Sí | Sí | Sí | Sí |
| Monitoreo digital | Sí | Sí | Sí | Sí |
| Automatización | Sí | Sí | Sí | Sí |
| Gestión del riego | Sí | Sí | Sí | Fuera del alcance |
| Enfoque | Gestión integral de invernaderos | Optimización de procesos agrícolas | Automatización agrícola inteligente | Protección de cultivos frente a heladas |
| Escala de aplicación | Comercial | Comercial | Comercial y modular | Prototipo a pequeña escala |

## 4. Aportes al desarrollo de ANDE-GROW

El análisis de los productos comerciales proporcionó referencias para definir los siguientes aspectos del proyecto:

- **Módulo mecánico:** incorporación de una estructura de protección y un sistema de ventilación.
- **Módulo electrónico:** integración de sensores ambientales y un microcontrolador ESP32.
- **Módulo de software:** visualización y procesamiento de variables ambientales.
- **Automatización:** control de actuadores en función de las condiciones ambientales.
- **Arquitectura IoT:** integración de los módulos electrónicos y digitales.
- **Diseño modular:** facilidad de mantenimiento y futuras ampliaciones.

## 5. Diferenciación de ANDE-GROW

A diferencia de las soluciones comerciales de gestión agrícola integral, **ANDE-GROW** propone un sistema de menor complejidad, orientado específicamente a la protección de cultivos frente a las heladas en zonas altoandinas del Perú.

La propuesta busca integrar componentes accesibles, monitoreo ambiental y control automatizado en un prototipo adaptable a las necesidades de pequeños agricultores.

## 6. Fuentes de consulta

1. [Priva — Priva Connext](https://www.priva.com/es/horticultura/soluciones/climatizadores/priva-connext).
2. [Hoogendoorn — iSii](https://hoogendoorn.com/es/nuestras-soluciones/isii/).
3. [Growlink — Climate Control Systems](https://learn.growlink.com/climate-controller-systems).
