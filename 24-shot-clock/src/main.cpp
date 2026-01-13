#include <Arduino.h>

//----------------------------------------------------------------
// test code

/*/ void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_BUILTIN, HIGH);
  delay(250); // Parpadeo muy rápido para notar la diferencia
  digitalWrite(LED_BUILTIN, LOW);
  delay(250);
}
  */
//----------------------------------------------------------------

#include <Arduino.h>
#include <SPI.h>
#include <DMD2.h>
#include "Vertical_Arial_Black_16.h"

// Instancia para 2 paneles horizontales
SoftDMD dmd(2, 1); 

void setup() {
  dmd.setBrightness(10); 
  dmd.begin();
  // Usamos tu fuente personalizada
  dmd.selectFont(Arial_Black_16); 
}

void loop() {
  // Ciclo regresivo de 24 a 0
  for (int i = 24; i >= 0; i--) {
    dmd.clearScreen();
    
    // Creamos un String para manejar el formato
    String conteo = String(i);
    
    // Agregamos un cero a la izquierda si es menor a 10 para mantener 2 dígitos
    if (i < 10) {
      conteo = "0" + conteo;
    }
    
    // Dibujamos el conteo. Ajusta las coordenadas (0, 0) si 
    // necesitas centrar tu fuente personalizada.
    dmd.drawString(0, 0, conteo.c_str());
    
    delay(1000); // Pausa de 1 segundo entre números
  }
  
  // Al terminar el for, el loop vuelve a empezar desde 24 automáticamente
}