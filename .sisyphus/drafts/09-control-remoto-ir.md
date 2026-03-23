# 09 - Control Remoto Infrarrojo

## Descripción
Usa el control remoto infrarrojo para controlar LEDs, servo, motor paso a paso u otros dispositivos.

## Nivel
Intermedio

## Tiempo Estimado
30-40 minutos

## Componentes Necesarios (del kit)
- Arduino UNO R3
- Cable USB
- Protoboard 830 puntos
- Jumpers
- Receptor infrarrojo
- Control remoto IR
- LEDs: 3x
- Resistencias: 3x 220Ω

---

## Conexiones

### Receptor Infrarrojo
| Receptor | Arduino |
|----------|---------|
| VCC | 5V |
| GND | GND |
| OUT | D11 |

### LEDs (ejemplo de control)
| LED | Arduino |
|-----|---------|
| Rojo | D2 |
| Verde | D3 |
| Amarillo | D4 |

---

## Código

```cpp
#include <IRremote.h>

const int receptorIR = 11;
const int ledRojo = 2;
const int ledVerde = 3;
const int ledAmarillo = 4;

IRrecv irrecv(receptorIR);
decode_results resultados;

void setup() {
  Serial.begin(9600);
  irrecv.enableIRIn();
  
  pinMode(ledRojo, OUTPUT);
  pinMode(ledVerde, OUTPUT);
  pinMode(ledAmarillo, OUTPUT);
}

void loop() {
  if (irrecv.decode(&resultados)) {
    Serial.println(resultados.value, HEX);
    
    switch(resultados.value) {
      case 0xFFA25D:  // Botón 1
        digitalWrite(ledRojo, !digitalRead(ledRojo));
        break;
      case 0xFF629D:  // Botón 2
        digitalWrite(ledVerde, !digitalRead(ledVerde));
        break;
      case 0xFFE21D:  // Botón 3
        digitalWrite(ledAmarillo, !digitalRead(ledAmarillo));
        break;
    }
    
    irrecv.resume();
  }
  delay(100);
}
```

---

## Notas
- Instalar biblioteca IRremote
- Primero ejecutar código para ver códigos del control
- Cada control tiene códigos diferentes (serial monitor)
- Botones típicos: CH- = 0xFFA25D, CH = 0xFF629D, CH+ = 0xFFE21D
