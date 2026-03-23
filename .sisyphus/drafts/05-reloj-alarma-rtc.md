# 05 - Reloj con Alarma (RTC + LCD + Buzzer + Relay)

## Descripción
Reloj en tiempo real con alarma programable. Cuando suena la alarma, activa un relay para encender un dispositivo.

## Nivel
Intermedio

## Tiempo Estimado
45-60 minutos

## Componentes Necesarios (del kit)
- Arduino UNO R3
- Cable USB
- Protoboard 830 puntos
- Jumpers
- Módulo RTC DS3231
- Display LCD 1602
- Potenciómetro 10K
- Buzzer pasivo
- Módulo Relay 1 canal
- 2 x Buttons (configurar hora)

---

## Conexiones

### RTC DS3231
| RTC | Arduino |
|-----|---------|
| VCC | 5V |
| GND | GND |
| SCL | A5 (SCL) |
| SDA | A4 (SDA) |

### LCD y RTC comparten I2C (A4/A5)

### Relay
| Relay | Arduino |
|-------|---------|
| VCC | 5V |
| GND | GND |
| IN | D13 |

### Botones config
| Botón | Arduino |
|-------|---------|
| Ajustar Hora | D10 |
| Alarma On/Off | D11 |

---

## Código

```cpp
#include <LiquidCrystal.h>
#include <RTClib.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
RTC_DS3231 rtc;

int horaAlarma = 8;    // Hora de alarma
int minutoAlarma = 0;  // Minuto de alarma
bool alarmaActiva = true;

int btnAjustar = 10;
int btnAlarma = 11;

void setup() {
  lcd.begin(16, 2);
  rtc.begin();
  
  pinMode(btnAjustar, INPUT_PULLUP);
  pinMode(btnAlarma, INPUT_PULLUP);
  
  if (rtc.lostPower()) {
    rtc.adjust(DateTime(F(__DATE__), F(__TIME__)));
  }
}

void loop() {
  DateTime now = rtc.now();
  
  lcd.setCursor(0, 0);
  lcd.print("Hora: ");
  lcd.print(now.hour());
  lcd.print(":");
  lcd.print(now.minute());
  lcd.print(":");
  lcd.print(now.second());
  
  lcd.setCursor(0, 1);
  lcd.print("Alarma: ");
  lcd.print(alarmaActiva ? "ON " : "OFF");
  
  // Verificar alarma
  if (alarmaActiva && 
      now.hour() == horaAlarma && 
      now.minute() == minutoAlarma &&
      now.second() == 0) {
    digitalWrite(13, HIGH);  // Activar relay
    tone(8, 1000);          // Buzzer
  }
  
  if (digitalRead(btnAlarma) == LOW) {
    alarmaActiva = !alarmaActiva;
    digitalWrite(13, !alarmaActiva);
    noTone(8);
    delay(300);
  }
  
  delay(100);
}
```

---

## Notas
- Instalar biblioteca RTClib (Adafruit)
- RTC mantiene hora aunque Arduino se apague (pila botón)
- Relay puede controlar: luz, ventilador, cañería agua
