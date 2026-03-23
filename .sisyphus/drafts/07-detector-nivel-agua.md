# 07 - Detector de Nivel de Agua

## Descripción
Sensor de nivel de agua con alarma sonora (buzzer) y visual (LEDs) cuando el nivel es bajo o alto.

## Nivel
Básico

## Tiempo Estimado
25-35 minutos

## Componentes Necesarios (del kit)
- Arduino UNO R3
- Cable USB
- Protoboard 830 puntos
- Jumpers
- Sensor de nivel de agua
- Buzzer activo
- LEDs: 3x (rojo, amarillo, verde)
- Resistencias: 3x 220Ω

---

## Conexiones

### Sensor de Nivel de Agua
| Sensor | Arduino |
|--------|---------|
| VCC | 5V |
| GND | GND |
| S | A0 |

### LEDs (indicador nivel)
| LED | Arduino |
|-----|---------|
| Rojo (bajo) | D2 |
| Amarillo (medio) | D3 |
| Verde (alto) | D4 |

### Buzzer
| Buzzer | Arduino |
|--------|---------|
| Positivo | D5 |
| Negativo | GND |

---

## Código

```cpp
const int sensorNivel = A0;
const int ledBajo = 2;
const int ledMedio = 3;
const int ledAlto = 4;
const int buzzer = 5;

void setup() {
  pinMode(ledBajo, OUTPUT);
  pinMode(ledMedio, OUTPUT);
  pinMode(ledAlto, OUTPUT);
  pinMode(buzzer, OUTPUT);
  
  Serial.begin(9600);
}

void loop() {
  int nivel = analogRead(sensorNivel);
  
  // Limpiar LEDs
  digitalWrite(ledBajo, LOW);
  digitalWrite(ledMedio, LOW);
  digitalWrite(ledAlto, LOW);
  
  if (nivel < 150) {
    digitalWrite(ledBajo, HIGH);
    digitalWrite(buzzer, HIGH);
  } else if (nivel < 350) {
    digitalWrite(ledMedio, HIGH);
    digitalWrite(buzzer, LOW);
  } else if (nivel < 500) {
    digitalWrite(ledAlto, HIGH);
    digitalWrite(buzzer, LOW);
  } else {
    // Nivel crítico - inundación
    digitalWrite(ledAlto, HIGH);
    digitalWrite(ledBajo, HIGH);
    // Buzzer intermitente
    tone(buzzer, 2000, 100);
  }
  
  Serial.print("Nivel: ");
  Serial.println(nivel);
  
  delay(200);
}
```

---

## Notas
- Valor sensor: mayor nivel = más agua
- Ajustar umbrales (150, 350, 500) según contenedor
- Sensor solo funciona con agua (conductiva)
- Buzzer activo funciona con señal HIGH (sin tone())
