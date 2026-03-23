# 11 - Estación Meteorológica

## Descripción
Mide temperatura (DHT11 y LM35), humedad y nivel de luz. Muestra todos los datos en LCD 1602.

## Nivel
Intermedio

## Tiempo Estimado
40-50 minutos

## Componentes Necesarios (del kit)
- Arduino UNO R3
- Cable USB
- Protoboard 830 puntos
- Jumpers
- Sensor DHT11 (temp y humedad)
- Sensor LM35DZ (temperatura externa)
- Fotoresistencia (LDR)
- Display LCD 1602
- Potenciómetro 10KΩ
- Resistencia 10KΩ (pull-down LDR)
- Resistencia 220Ω (LCD)

---

## Conexiones

### DHT11
| DHT | Arduino |
|-----|---------|
| VCC | 5V |
| GND | GND |
| DATA | D2 |

### LM35DZ
| LM35 | Arduino |
|------|---------|
| VCC | 5V |
| GND | GND |
| OUT | A1 |

### Fotoresistencia
| LDR | Arduino |
|-----|---------|
| Pin 1 | 5V |
| Pin 2 | A0 (via 10K a GND) |

### LCD 1602 (mismos pines proyecto 01)

---

## Código

```cpp
#include <LiquidCrystal.h>
#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
DHT dht(DHTPIN, DHTTYPE);

const int pinLuz = A0;
const int pinTempExt = A1;

void setup() {
  lcd.begin(16, 2);
  dht.begin();
  Serial.begin(9600);
}

void loop() {
  // Leer sensores
  float humedad = dht.readHumidity();
  float tempInt = dht.readTemperature();
  float tempExt = (analogRead(pinTempExt) * 5.0 / 1023.0) * 100;
  int luz = analogRead(pinLuz);
  
  // Mostrar en LCD (alternar cada 3 segundos)
  static unsigned long ultimaPantalla = 0;
  static int pantalla = 0;
  
  if (millis() - ultimaPantalla > 3000) {
    pantalla = !pantalla;
    lcd.clear();
    ultimaPantalla = millis();
  }
  
  if (pantalla == 0) {
    lcd.setCursor(0, 0);
    lcd.print("Temp Int: ");
    lcd.print(tempInt);
    lcd.print("C");
    lcd.setCursor(0, 1);
    lcd.print("Humedad: ");
    lcd.print(humedad);
    lcd.print("%");
  } else {
    lcd.setCursor(0, 0);
    lcd.print("Temp Ext: ");
    lcd.print(tempExt);
    lcd.print("C");
    lcd.setCursor(0, 1);
    lcd.print("Luz: ");
    lcd.print(luz);
  }
  
  Serial.print("Temp: "); Serial.print(tempInt);
  Serial.print(" Hum: "); Serial.println(humedad);
  
  delay(500);
}
```

---

## Notas
- Instalar biblioteca DHT sensor library
- DHT11: ±2°C precisión, 20-90% humedad
- LCD alterna cada 3 segundos entre pantallas
- LM35 para temperatura de líquido/externo
