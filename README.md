# Embedded PlatformIO Projects
INFORME TECNICO: CONFIGURACION DE ARDUINO UNO CON PLATFORMIO EN UBUNTU

    INTRODUCCION Este documento describe el flujo de trabajo profesional para configurar un proyecto de hardware utilizando PlatformIO (PIO) Core sobre el sistema operativo Ubuntu Linux. El proyecto base consiste en una prueba de parpadeo (Blink) como paso previo al control de modulos LED P10.

    CREACION E INICIALIZACION DEL PROYECTO A diferencia del IDE de Arduino, PlatformIO utiliza una estructura de directorios estandarizada. Los comandos ejecutados en la terminal de Ubuntu son:

Comando 1: mkdir -p ~/P10_ShotClock && cd ~/P10_ShotClock Explicacion: Crea una carpeta dedicada para el proyecto y accede a ella para mantener el orden del sistema de archivos.

Comando 2: pio project init --board uno Explicacion: Inicializa el entorno, descargando los compiladores y herramientas necesarias para el microcontrolador ATmega328P.

    ESTRUCTURA DE ARCHIVOS GENERADA El sistema crea los siguientes directorios clave:

    src/: Carpeta donde reside el codigo fuente.

    lib/: Directorio para librerias locales.

    include/: Para archivos de cabecera (.h).

    platformio.ini: Archivo de configuracion principal (define la placa y dependencias).

    .pio/: Carpeta oculta donde se realiza la compilacion de los archivos binarios.

    IMPLEMENTACION DEL CODIGO FUENTE (main.cpp) En PlatformIO se utiliza C++ puro, por lo que el archivo principal debe tener extension .cpp. Es obligatorio incluir la cabecera <Arduino.h> al inicio.

Ubicacion: src/main.cpp Contenido del codigo: #include <Arduino.h>

void setup() { pinMode(LED_BUILTIN, OUTPUT); }

void loop() { digitalWrite(LED_BUILTIN, HIGH); delay(100); digitalWrite(LED_BUILTIN, LOW); delay(100); }

    GESTION DE PERMISOS EN UBUNTU Un problema comun es el error "Permission denied" al intentar acceder al puerto serial (/dev/ttyUSB0). Esto ocurre porque el usuario no pertenece al grupo 'dialout'.

Solucion aplicada sin necesidad de reiniciar la laptop: Comando: sudo chmod 666 /dev/ttyUSB0

Este comando otorga permisos de lectura y escritura de forma inmediata sobre el dispositivo USB conectado, permitiendo que PlatformIO se comunique con el Arduino.

    COMPILACION Y CARGA El ciclo de vida del software se completa con el comando: pio run --target upload

Resultado: El sistema compila el codigo, genera el firmware y lo transfiere a la placa. Al finalizar, la terminal muestra el mensaje "[SUCCESS]" y el log de AVRDUDE confirma que la memoria flash ha sido verificada correctamente.
