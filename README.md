# Interfaces y Periféricos

Este repositorio contiene el código y los esquemas de montaje correspondientes a las prácticas de la asignatura Interfaces y Periféricos, impartida en el tercer curso del Grado en Ingeniería Informática de la Universidad de Córdoba (UCO) durante el curso académico 2025/2026. Todos los programas están desarrollados en C++ para la plataforma Arduino.

## Información Académica y Autor

* **Autor:** Antonio Cañete López
* **Universidad:** Universidad de Córdoba (UCO)
* **Titulación:** Grado en Ingeniería Informática (3º Curso)
* **Curso Académico:** 2025/2026

## Estructura del Repositorio

El repositorio se divide en cinco prácticas principales, cada una enfocada en una técnica o interfaz diferente de los microcontroladores:

### Práctica 1: Lógica y Algoritmia Básica
Programa orientado al cálculo y manejo de números primos y divisores.
* **Características:** Incluye funciones para validar rangos numéricos, encontrar números primos, calcular el número de divisores y almacenar o buscar valores específicos dentro de arrays.

### Práctica 2: Interfaz de E/S Digital
Manejo de entradas y salidas digitales básicas.
* **Características:** Control de una secuencia de 5 LEDs en función del estado de un interruptor. Implementa una lógica de conteo que detecta cuándo el interruptor ha sido accionado mediante el control de cambios de estado.

### Práctica 3: Interfaz de E/S Analógico
Uso de conversores analógico-digitales y visualización de datos.
* **Características:** Lectura de un sensor de luz (LDR) para calcular los luxes y lectura de un potenciómetro para establecer un umbral de activación. Los resultados y el estado del umbral se muestran en tiempo real a través de una pantalla LCD. 

### Práctica 4: Interrupciones
Gestión de eventos asíncronos mediante interrupciones hardware.
* **Características:** Utiliza dos botones conectados a pines de interrupción para cambiar de forma dinámica entre un sensor digital o analógico simulado, y para alternar entre diferentes tipos de filtros de procesamiento de datos. Los filtros calculan estadísticas sobre un array de 100 muestras, como recuento de ceros/unos, medias de pares/impares, valores máximos o promedios totales.

### Práctica 5: Técnica E/S Sondeo (Polling)
Implementación de la técnica de sondeo para monitorización continua.
* **Características:** Monitorización de 3 sensores de movimiento PIR. Cada vez que un sensor detecta una intrusión, se enciende su LED correspondiente y se notifica por puerto serie. El tiempo de espera del bucle de sondeo es variable y se ajusta dinámicamente leyendo el valor de un potenciómetro.
