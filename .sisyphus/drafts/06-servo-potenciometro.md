# 06 - Control de Servo con Potenciómetro

## Descripción
Controla la posición de un servo SG90 usando un potenciómetro de 10KΩ como entrada analógica.

## Nivel
Básico

## Tiempo Estimado
20 minutos

## Componentes Necesarios (del kit)
- Arduino UNO R3
- Cable USB
- Protoboard 830 puntos
- Jumpers
- Servo Motor SG90
- Potenciómetro 10KΩ

---

## Conexiones

### Potenciómetro
| Potenciómetro | Arduino |
|---------------|---------|
| Izquierda | GND |
| Derecha | 5V |
| Centro | A0 |

### Servo SG90
| Servo | Arduino |
|-------|---------|
| Marrón/Negro | GND |
| Rojo | 5V |
| Naranja/Amarillo | D9 |

---

## Código

```cpp
#include <Servo.h>

Servo miServo;
const int pinPot = A0;
const int pinServo = 9;

void setup() {
  miServo.attach(pinServo);
}

void loop() {
  int valor = analogRead(pinPot);
  
  // Mapear 0-1023 a 0-180 grados
  int angulo = map(valor, 0, 1023, 0, 180);
  
  miServo.write(angulo);
  
  Serial.print("Ángulo: ");
  Serial.println(angulo);
  
  delay(15);
}
```

---

## Notas
- Biblioteca Servo ya incluida en Arduino IDE
- SG90: 180° rango, ~1ms-2ms pulso
- Potenciómetro funciona como divisor de voltaje
- NO alimentar servo desde Arduino si usa mucho torque (usar fuente externa)
