# 04 - Sensor de Luz (Fotoresistencias)

## Descripción
Mide intensidad de luz con 3 fotoresistencias (LDR) y muestra el nivel en una barra de LEDs o LCD.

## Nivel
Básico

## Tiempo Estimado
25-35 minutos

## Componentes Necesarios (del kit)
- Arduino UNO R3
- Cable USB
- Protoboard 830 puntos
- Jumpers
- 3 x Fotoresistencias (LDR)
- 3 x Resistencias: 10KΩ (pull-down)
- LEDs: 5x (rojo, verde, amarillo)
- Opcional: Display LCD 1602

---

## Conexiones

### Fotoresistencia (x3)
| LDR | Arduino |
|-----|---------|
| Pin 1 | 5V |
| Pin 2 | A0/A1/A2 (via 10K a GND) |

### LED Barra (x5)
| LED | Arduino |
|-----|---------|
| LED 1 | D2 |
| LED 2 | D3 |
| LED 3 | D4 |
| LED 4 | D5 |
| LED 5 | D6 |

---

## Código

```cpp
// Configuración de pines
const int ldr1 = A0;
const int ldr2 = A1;
const int ldr3 = A2;

const int leds[5] = {2, 3, 4, 5, 6};

void setup() {
  for (int i = 0; i < 5; i++) {
    pinMode(leds[i], OUTPUT);
  }
  Serial.begin(9600);
}

void loop() {
  // Leer las 3 fotoresistencias
  int v1 = analogRead(ldr1);
  int v2 = analogRead(ldr2);
  int v3 = analogRead(ldr3);
  
  // Promedio
  int promedio = (v1 + v2 + v3) / 3;
  
  // Mapear a cantidad de LEDs (0-5)
  int nivel = map(promedio, 0, 1023, 0, 5);
  
  // Encender LEDs según nivel
  for (int i = 0; i < 5; i++) {
    digitalWrite(leds[i], i < nivel ? HIGH : LOW);
  }
  
  Serial.print("Luz: ");
  Serial.println(promedio);
  
  delay(200);
}
```

---

## Notas
- Más luz = menor resistencia = mayor valor analógico
- Ajustar valores según comportamiento deseado
- Usar 10KΩ como pull-down (no 220Ω!)
