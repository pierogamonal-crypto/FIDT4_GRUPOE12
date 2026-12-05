# 🌱 ANDE-GROW – Sistema Inteligente de Protección de Cultivos

## Equipo 12 – Fundamentos de Diseño 2026-2

### Ingeniería Ambiental / Informática / Industrial

**Universidad Peruana Cayetano Heredia**

---

## 🌍 Descripción del equipo

Somos el **Equipo 12** del curso **Fundamentos de Diseño 2026-2**, conformado por estudiantes de Ingeniería Ambiental, Informática e Industrial de la Universidad Peruana Cayetano Heredia.

Nuestro objetivo es aplicar la metodología de diseño y los conocimientos de ingeniería para desarrollar soluciones tecnológicas innovadoras, accesibles y sostenibles que respondan a problemáticas reales del Perú.

Mediante **ANDE-GROW**, buscamos fortalecer la agricultura familiar frente a las condiciones climáticas adversas de las zonas altoandinas, integrando electrónica, programación, diseño mecánico y gestión ambiental.

## 📌 Descripción del proyecto

**ANDE-GROW** es un prototipo de invernadero inteligente basado en el Internet de las Cosas (IoT), diseñado para monitorear las condiciones ambientales y del suelo y responder ante condiciones desfavorables para los cultivos.

El sistema integra sensores, un microcontrolador ESP32, mecanismos de control y una estructura de protección física. Su finalidad es reducir la vulnerabilidad frente a las bajas temperaturas y heladas, optimizar el uso del agua y contribuir a una agricultura sostenible y resiliente.

## 🎯 Introducción

La agricultura familiar es fundamental para la seguridad alimentaria y el desarrollo económico de las comunidades altoandinas del Perú. Sin embargo, las bajas temperaturas y heladas afectan el crecimiento de los cultivos y generan pérdidas económicas para los pequeños productores.

La limitada disponibilidad de tecnologías accesibles de monitoreo dificulta la identificación temprana de condiciones desfavorables. ANDE-GROW propone integrar monitoreo y control automatizado dentro de un invernadero para facilitar la gestión ambiental y el uso eficiente de los recursos agrícolas.

## ⚠️ Problemática en el Perú

### 1. Bajas temperaturas y heladas

Según el Anuario Estadístico del Sector Ambiente 2024 (MINAM, 2025), se registraron las siguientes temperaturas mínimas:

| Localidad | Región | Temperatura mínima |
|---|---|---:|
| Chuapalca | Tacna | −21,5 °C |
| Mazo Cruz | Puno | −19,4 °C |
| Cojata | Puno | −17,5 °C |

Estos registros evidencian la intensidad de las bajas temperaturas en las regiones altoandinas.

### 2. Pérdidas agrícolas y económicas

Las heladas pueden afectar los tejidos vegetales, limitar el crecimiento y reducir el rendimiento agrícola, generando:

- Pérdidas parciales o totales de cultivos.
- Disminución de la productividad agrícola.
- Reducción de los ingresos familiares.
- Incremento de la vulnerabilidad alimentaria.

### 3. Limitado acceso a tecnologías de monitoreo

Los pequeños productores no siempre disponen de herramientas accesibles para monitorear continuamente la temperatura, humedad ambiental y condiciones del suelo. Esto dificulta la detección temprana y la aplicación oportuna de medidas de protección.

### 4. Uso ineficiente de los recursos hídricos

El riego sin monitoreo del suelo puede generar un consumo innecesario de agua o un suministro insuficiente para los cultivos. Por ello, se requieren herramientas para gestionar eficientemente el recurso hídrico.

## 🔎 Problema integrador

Los pequeños productores agrícolas de las zonas altoandinas del Perú enfrentan pérdidas de cultivos ocasionadas por las bajas temperaturas y heladas, agravadas por el limitado acceso a tecnologías de monitoreo y mecanismos automatizados de protección. Estas condiciones afectan la productividad, los ingresos familiares y la disponibilidad de alimentos, además de dificultar la gestión eficiente de los recursos.

## ❓ Pregunta de diseño

¿Cómo podemos proteger los cultivos de los pequeños productores agrícolas frente a las bajas temperaturas y heladas de las zonas altoandinas del Perú mediante una solución tecnológica accesible, automatizada y sostenible?

## 👨‍🌾 Población objetivo

- Pequeños productores agrícolas y familias dedicadas a la agricultura familiar.
- Comunidades rurales de las zonas altoandinas del Perú.
- Agricultores expuestos a bajas temperaturas y heladas.
- Productores con acceso limitado a tecnologías de monitoreo y automatización agrícola.

## 🎯 Objetivos del proyecto

### Objetivo general

Diseñar y desarrollar un prototipo de invernadero inteligente basado en tecnologías IoT que permita monitorear las condiciones ambientales y del suelo para contribuir a la protección de los cultivos frente a las bajas temperaturas y heladas.

### Objetivos específicos

- Monitorear la temperatura interior y exterior del invernadero.
- Medir la temperatura y humedad ambiental.
- Monitorear las condiciones de humedad del suelo.
- Integrar sensores y mecanismos de control mediante un ESP32.
- Diseñar una estructura que contribuya a proteger los cultivos.
- Incorporar mecanismos automatizados de regulación ambiental y riego.
- Facilitar la visualización de las variables mediante tecnologías IoT.
- Promover el uso eficiente del agua y los recursos agrícolas.

## 💡 Presentación de la solución

### 🌱 ANDE-GROW – Invernadero inteligente para zonas altoandinas

ANDE-GROW combina una estructura de protección física con un sistema electrónico de monitoreo y control automatizado. Los sensores registran las condiciones ambientales dentro y fuera del invernadero y el ESP32 procesa los datos, evalúa las condiciones y gestiona los mecanismos de control.

La propuesta contempla la regulación interna, el monitoreo de la humedad del suelo y un sistema de riego automatizado, buscando reducir la intervención manual y contribuir a una producción sostenible.

## ⚙️ ¿Cómo funciona ANDE-GROW?

| Etapa | Función | Descripción |
|:---:|---|---|
| 1 | Monitoreo exterior | Registra la temperatura fuera del invernadero. |
| 2 | Monitoreo interior | Registra la temperatura y humedad ambiental interna. |
| 3 | Monitoreo del suelo | Evalúa la humedad del suelo. |
| 4 | Procesamiento | El ESP32 recibe y analiza los datos. |
| 5 | Evaluación | Compara las mediciones con los parámetros establecidos. |
| 6 | Control ambiental | Gestiona los mecanismos de regulación. |
| 7 | Riego automatizado | Contempla la activación del riego según la humedad del suelo. |
| 8 | Monitoreo IoT | Facilita la visualización de variables en una plataforma digital. |

### Diagrama general de funcionamiento

```mermaid
flowchart TD
    A[Inicio del sistema] --> B[Lectura de sensores]
    B --> C[Temperatura interior y exterior]
    B --> D[Humedad ambiental]
    B --> E[Humedad del suelo]
    C --> F[Procesamiento ESP32]
    D --> F
    E --> F
    F --> G[Evaluación de condiciones]
    G --> H[Control ambiental]
    G --> I[Control de riego]
    G --> J[Monitoreo IoT]
    H --> K[Actualización de variables]
    I --> K
    J --> K
    K --> B
```

## 🔧 Componentes del sistema

| Componente | Función |
|---|---|
| ESP32 | Procesamiento de datos, comunicación y control. |
| DHT22 | Medición de temperatura y humedad ambiental. |
| DS18B20 interior | Medición de temperatura interna. |
| DS18B20 exterior | Medición de temperatura externa. |
| Sensor de humedad del suelo | Monitoreo de la humedad del suelo. |
| Ventilador | Circulación del aire y regulación interna. |
| Sistema de riego | Suministro controlado de agua. |
| Caja de control | Protección y organización de la electrónica. |
| Estructura del invernadero | Protección física de los cultivos. |
| Plataforma IoT | Visualización y seguimiento de variables. |

## 📐 Características técnicas del prototipo

### Dimensiones del invernadero

| Parámetro | Dimensión |
|---|---:|
| Largo | 50 cm |
| Ancho | 30 cm |
| Altura total | 40 cm |
| Altura de las paredes | 30 cm |
| Altura del techo | 10 cm |
| Área de la base | 1500 cm² |
| Área de la base en m² | 0,15 m² |

### Distribución de los componentes

- Caja de control en la pared opuesta al ventilador.
- Puerta de acceso al lado derecho de la caja de control.
- DHT22 en la pared derecha, próximo a la caja de control.
- DS18B20 interior cerca de la entrada.
- DS18B20 exterior en la parte externa, próximo a la caja de control.
- Ventilador destinado a la circulación del aire interno.

El diseño corresponde a un prototipo a escala orientado a evaluar la integración de los módulos mecánico, electrónico y de software.

## 🛠️ Módulos del proyecto

### 🔌 [Módulo electrónico](./Proyecto/M%C3%B3duloElectr%C3%B3nico/)

Comprende la adquisición de datos, el procesamiento de señales y el control de los mecanismos del prototipo.

- Microcontrolador ESP32.
- Sensores de temperatura, humedad ambiental y humedad del suelo.
- Actuadores, circuitos electrónicos, esquemáticos y conexiones.

### 📐 [Módulo mecánico](./Proyecto/M%C3%B3duloMec%C3%A1nico/)

Comprende el diseño estructural y tridimensional del invernadero y la integración de los componentes.

- Estructura, techo, puerta de acceso y caja de control.
- Soportes de sensores y bocetos.
- Modelos tridimensionales, archivos STL y planos acotados.
- Ensambles y piezas individuales.

### 💻 [Módulo software](./Proyecto/M%C3%B3duloSoftware/)

Comprende la programación del microcontrolador, el procesamiento de variables y la integración con tecnologías IoT.

- Programación en C/C++ mediante Arduino IDE.
- Adquisición y procesamiento de datos de sensores.
- Evaluación de condiciones ambientales y control automatizado.
- Comunicación con plataformas IoT y visualización de datos.

La documentación de cada módulo registra las versiones y mejoras del proceso de diseño.

## 🌐 Tecnologías utilizadas

| Tecnología | Aplicación |
|---|---|
| ESP32 | Procesamiento y comunicación inalámbrica. |
| Arduino IDE | Desarrollo del código del microcontrolador. |
| C/C++ | Programación del sistema electrónico. |
| IoT | Monitoreo de variables ambientales. |
| Onshape | Diseño mecánico y modelado tridimensional. |
| CAD | Desarrollo de piezas, ensambles y planos. |
| STL | Exportación de modelos tridimensionales. |
| GitHub | Documentación y control de versiones. |

## 🌎 Objetivos de Desarrollo Sostenible

ANDE-GROW se relaciona con los Objetivos de Desarrollo Sostenible de la Agenda 2030 de las Naciones Unidas.

### 🌾 ODS 2: Hambre Cero — ODS principal

Busca garantizar la seguridad alimentaria y promover una agricultura sostenible. ANDE-GROW propone proteger los cultivos frente a las bajas temperaturas y favorecer la continuidad de la producción agrícola.

**Metas relacionadas:**

- **2.3:** Mejorar la productividad y los ingresos de los pequeños productores de alimentos.
- **2.4:** Promover sistemas sostenibles de producción y prácticas agrícolas resilientes.

**Contribución:** protección de cultivos, reducción potencial de pérdidas, fortalecimiento de la agricultura familiar, seguridad alimentaria y adaptación climática.

### 🚰 ODS 6: Agua Limpia y Saneamiento

ANDE-GROW contempla el monitoreo de la humedad del suelo y el riego automatizado para suministrar agua según las necesidades del cultivo.

**Meta 6.4:** Aumentar el uso eficiente de los recursos hídricos.

**Contribución:** optimización del consumo de agua, reducción de riegos innecesarios, monitoreo del suelo y gestión eficiente del recurso hídrico.

### ♻️ ODS 12: Producción y Consumo Responsables

ANDE-GROW busca contribuir a una producción agrícola eficiente mediante monitoreo, protección de cultivos y automatización.

**Metas relacionadas:**

- **12.2:** Gestión sostenible y uso eficiente de los recursos naturales.
- **12.3:** Reducción de pérdidas de alimentos en las cadenas de producción y suministro.

**Contribución:** aprovechamiento eficiente de recursos, reducción potencial de pérdidas, automatización y prácticas productivas sostenibles.

## 📈 Impactos esperados

| Dimensión | Impacto esperado |
|---|---|
| Social | Fortalecimiento de la agricultura familiar y seguridad alimentaria. |
| Ambiental | Uso eficiente del agua y recursos naturales. |
| Económica | Reducción potencial de pérdidas agrícolas. |
| Tecnológica | Aplicación de tecnologías IoT en el sector agrícola. |
| Productiva | Mejora de las condiciones para el desarrollo de los cultivos. |
| Educativa | Integración de diseño, electrónica, programación y gestión ambiental. |

## 📂 Organización del repositorio

| Carpeta | Contenido |
|---|---|
| [Fundamentos de diseño](./Fundamentos%20de%20dise%C3%B1o/) | Entregables, talleres y presentaciones. |
| [Proyecto](./Proyecto/) | Módulos electrónico, mecánico y software. |
| [Recursos](./Recursos/) | Material gráfico y recursos de apoyo. |

### Documentación académica

- [Entregables](./Fundamentos%20de%20dise%C3%B1o/Entregables/)
- [Presentaciones de proyecto](./Fundamentos%20de%20dise%C3%B1o/Presentaciones%20de%20Proyecto/)
- [Talleres](./Fundamentos%20de%20dise%C3%B1o/Talleres/)

### Documentación técnica

- [Módulo electrónico](./Proyecto/M%C3%B3duloElectr%C3%B3nico/): esquemáticos y versiones.
- [Módulo mecánico](./Proyecto/M%C3%B3duloMec%C3%A1nico/): diseños 3D, archivos STL y planos acotados.
- [Módulo software](./Proyecto/M%C3%B3duloSoftware/): código fuente y documentación de versiones.

---

## 📸 Fotografía del equipo

<p align="center">
  <img src="https://github.com/user-attachments/assets/3902948e-cee0-4c4b-ab5a-455b907d51c0" width="650" alt="Fotografía del Equipo 12" />
</p>
<p align="center"><em>Figura 1. Integrantes del Equipo 12 – ANDE-GROW.</em></p>

## 👥 Integrantes del equipo

| Foto | Nombre | Carrera | Rol | Intereses |
|:---:|---|---|---|---|
| <img width="90" alt="Piero Gamonal" src="https://github.com/user-attachments/assets/a769fb77-1360-47f0-8adf-1f29caf976d9" /> | **Gamonal Castro Piero Alexander** | Ingeniería Informática | Líder del equipo | Innovación social, tecnología IoT. |
| <img width="90" alt="Josue Barzola" src="https://github.com/user-attachments/assets/62074141-4693-4923-8801-7d6de69c9fcf" /> | **Josue Obed Barzola Reategui** | Ingeniería Informática | Responsable de investigación | Gestión ambiental, desarrollo comunitario. |
| <img width="90" alt="Marx Uscamayta" src="https://github.com/user-attachments/assets/e2899872-e7ef-4ace-a04b-82cc0d1e6e06" /> | **Marx Uscamayta Lazaro** | Ingeniería Informática | Diseñador | Diseño de prototipos, creatividad aplicada. |
| <img width="90" alt="Felipe Loarte" src="https://github.com/user-attachments/assets/9ddd682e-0597-45f3-acbd-7ad4457f3cb5" /> | **Felipe Gabriel Loarte Nathals** | Ingeniería Ambiental | Encargado de documentación | Comunicación científica, redacción técnica. |
| <img width="90" alt="Angel Galarza" src="https://github.com/user-attachments/assets/4c16a976-e4ca-416f-be1a-5d1ce2b726bc" /> | **Angel Galarza Vivanco** | Ingeniería Industrial | Programador y modelador | Programación, análisis de datos, simulación. |

---

## 📚 Referencias bibliográficas

1. Naciones Unidas. (2015). *Transformar nuestro mundo: la Agenda 2030 para el Desarrollo Sostenible (A/RES/70/1).* [Documento oficial](https://sdgs.un.org/es/2030agenda).
2. Ministerio del Ambiente [MINAM]. (2025). *Anuario estadístico del sector Ambiente 2024.* Sistema Nacional de Información Ambiental. [Consultar documento](https://sinia.minam.gob.pe/documentos/anuario-estadistico-sector-ambiente-2024).
3. Ministerio de Desarrollo Agrario y Riego [MIDAGRI]. (2026, 17 de febrero). *MIDAGRI pone en marcha Plan Multisectorial ante Heladas y Friaje 2026 para la protección de más de 2 millones de cabezas de ganado.* [Consultar publicación](https://www.gob.pe/institucion/midagri/noticias/1355034-midagri-pone-en-marcha-plan-multisectorial-ante-heladas-y-friaje-2026-para-la-proteccion-de-mas-de-2-millones-de-cabezas-de-ganado).
4. Programa de Desarrollo Productivo Agrario Rural [AGRO RURAL]. (2026). *MIDAGRI recomienda acciones para contribuir a la reducción de impactos frente a las bajas temperaturas.* [Consultar publicación](https://www.gob.pe/institucion/agrorural/noticias/1377978-midagri-recomienda-acciones-para-contribuir-a-la-reduccion-de-impactos-frente-a-las-bajas-temperaturas).

## 📌 Resumen final

ANDE-GROW es una propuesta tecnológica del Equipo 12 de Fundamentos de Diseño 2026-2 orientada a proteger los cultivos frente a las bajas temperaturas y heladas de las zonas altoandinas del Perú. Integra diseño mecánico, electrónica, programación e IoT para monitorear las condiciones ambientales y facilitar la automatización agrícola. Busca promover la agricultura sostenible, el uso eficiente del agua y la reducción de pérdidas, contribuyendo a los ODS 2, 6 y 12.

---

<p align="center">
  <strong>🌱 ANDE-GROW</strong><br />
  Tecnología para una agricultura sostenible y resiliente.
</p>
<p align="center">
  Universidad Peruana Cayetano Heredia<br />
  Fundamentos de Diseño – Equipo 12<br />
  2026-2
</p>
