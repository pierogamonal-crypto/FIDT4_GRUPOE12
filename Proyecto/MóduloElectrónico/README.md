# Módulo Electrónico

El módulo electrónico de **ANDE-GROW** se encarga del monitoreo de las condiciones ambientales, el procesamiento de datos y el control de los actuadores del invernadero, con el objetivo de proteger los cultivos frente a las heladas.

## Evolución del diseño electrónico

El diseño electrónico se desarrolló de manera progresiva, incorporando mejoras en la instrumentación, alimentación, protección eléctrica y adquisición de datos.

**V1 → V2 → V3 → V_FINAL**

| **Versión** | **Descripción** | **Mejoras incorporadas** |
|---|---|---|
| [V1](V1/) | Diseño electrónico inicial. | Integración del ESP32, sensores DHT22 y DS18B20, ventilador, calefactor y protección eléctrica básica. |
| [V2](V2/) | Optimización del circuito electrónico. | Organización de los bloques de alimentación, control, sensores y actuadores. Incorporación de protecciones eléctricas adicionales. |
| [V3](V3/) | Diseño electrónico mejorado. | Incorporación de sensores de temperatura interior y exterior, sensor BH1750, regulador de voltaje XL4016, MOSFET, módulo MicroSD y RTC DS3231. |
| [V_FINAL](V_FINAL/) | Diseño electrónico definitivo. | Consolidación prevista de las mejoras desarrolladas en las versiones anteriores e integración con los módulos mecánico y de software. |

## Componentes principales

| **Componente** | **Función** |
|---|---|
| ESP32-WROOM-32 | Procesamiento de datos y control del sistema. |
| DHT22 | Medición de temperatura y humedad ambiental. |
| DS18B20 interior | Medición de temperatura interna del invernadero. |
| DS18B20 exterior | Medición de temperatura externa del invernadero. |
| BH1750 | Medición de la iluminación ambiental. |
| Ventilador | Circulación del aire. |
| Calefactor | Regulación de la temperatura interna. |
| XL4016 | Reducción y regulación del voltaje. |
| MOSFET | Control electrónico de los actuadores. |
| Módulo MicroSD | Almacenamiento de datos ambientales. |
| RTC DS3231 | Registro de fecha y hora de las mediciones. |
| Fusibles | Protección eléctrica del circuito. |

## Mejoras a lo largo del desarrollo

- Mayor capacidad de monitoreo de las variables ambientales.
- Mejor organización y distribución de los componentes electrónicos.
- Optimización del sistema de alimentación eléctrica.
- Incorporación de mecanismos de protección eléctrica.
- Implementación del almacenamiento y registro temporal de datos.
- Integración progresiva con los módulos mecánico y de software.

## Aporte al proyecto

El módulo electrónico constituye la unidad de monitoreo y control de **ANDE-GROW**, permitiendo la adquisición de datos ambientales y la automatización de los actuadores para mantener condiciones favorables dentro del invernadero.
