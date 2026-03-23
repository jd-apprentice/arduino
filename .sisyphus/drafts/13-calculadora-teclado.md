# 13 - Calculadora con Teclado Matricial

## Descripción
Calculadora básica con teclado 16 botones (4x4) y LCD 1602. Soporta operaciones: suma, resta, multiplicación, división.

## Nivel
Intermedio

## Tiempo Estimado
40-50 minutos

## Componentes Necesarios (del kit)
- Arduino UNO R3
- Cable USB
- Protoboard 830 puntos
- Jumpers
- Teclado matricial 16 botones (4x4)
- Display LCD 1602
- Potenciómetro 10KΩ

---

## Conexiones

### Teclado Matricial 4x4
| Teclado | Arduino |
|---------|---------|
| Fila 1 | D9 |
| Fila 2 | D8 |
| Fila 3 | D7 |
| Fila 4 | D6 |
| Col 1 | D5 |
| Col 2 | D4 |
| Col 3 | D3 |
| Col 4 | D2 |

### LCD 1602 (igual a proyecto 01)

---

## Código

```cpp
#include <LiquidCrystal.h>
#include <Keypad.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

// Configurar teclado 4x4
const byte FILAS = 4;
const byte COLS = 4;

char teclas[FILAS][COLS] = {
  {'1', '2', '3', 'A'},
  {'4', '5', '6', 'B'},
  {'7', '8', '9', 'C'},
  {'*', '0', '#', 'D'}
};

byte pinesFilas[FILAS] = {9, 8, 7, 6};
byte pinesCols[COLS] = {5, 4, 3, 2};

Keypad teclado = Keypad(makeKeymap(teclas), pinesFilas, pinesCols, FILAS, COLS);

String numero1 = "";
String numero2 = "";
char operacion = ' ';
float resultado = 0;
bool nuevaOperacion = false;

void setup() {
  lcd.begin(16, 2);
  lcd.print("Calculadora");
  delay(1000);
  lcd.clear();
}

void loop() {
  char tecla = teclado.getKey();
  
  if (tecla) {
    lcd.print(tecla);
    
    if (tecla >= '0' && tecla <= '9') {
      if (operacion == ' ') {
        numero1 += tecla;
      } else {
        numero2 += tecla;
      }
    }
    else if (tecla == 'A') {  // Suma
      operacion = '+';
    }
    else if (tecla == 'B') {  // Resta
      operacion = '-';
    }
    else if (tecla == 'C') {  // Multiplicación
      operacion = '*';
    }
    else if (tecla == 'D') {  // División
      operacion = '/';
    }
    else if (tecla == '#') {  // Igual
      calcular();
    }
    else if (tecla == '*') {  // Limpiar
      limpiar();
    }
  }
}

void calcular() {
  float n1 = numero1.toFloat();
  float n2 = numero2.toFloat();
  
  switch(operacion) {
    case '+': resultado = n1 + n2; break;
    case '-': resultado = n1 - n2; break;
    case '*': resultado = n1 * n2; break;
    case '/': resultado = n2 != 0 ? n1 / n2 : 0; break;
  }
  
  lcd.clear();
  lcd.print("= ");
  lcd.print(resultado);
  nuevaOperacion = true;
}

void limpiar() {
  numero1 = "";
  numero2 = "";
  operacion = ' ';
  resultado = 0;
  lcd.clear();
}
```

---

## Notas
- Instalar biblioteca Keypad
- Mapeo de teclas: 1-9 números, A-D operaciones, # = igual, * = clear
- Usar fuente externa 5V si LCD no enciende retroiluminación
