# Dados Electrónicos

## Descripción
Un juego de dados. Al presionar un botón, genera un número aleatorio del 1 al 6 y lo muestra en el display de 7 segmentos de 1 dígito.

## Nivel
Básico

## Tiempo Estimado
20 minutos

---

## Diagrama Visual de Conexiones

```
                              ARDUINO UNO
    ┌─────────────────────────────────────────────────────────────┐
    │  5V    GND    A0    A1    A2    A3    D2    D3    D4  D5   │
    │  ●     ●      ●     ●     ●     ●     ●     ●     ●    ●   │
    └──┬─────┬─────┬─────┬─────┬─────┬─────┬─────┬─────┬────┬────┘
       │     │     │     │     │     │     │     │     │    │
       │     │     │     │     │     │     │     │     │    │
    ┌──┴─────┴─────┴─────┴─────┴─────┴─────┴─────┴─────┴────┴────┐
    │                                                             │
    │              74HC595 SHIFT REGISTER                        │
    │                                                             │
    │    ┌──────┐                                               │
    │    │  1  Q0┴─────► a ──┐                                   │
    │    │  2  Q1┴─────► b ──┤  Resistencias                     │
    │    │  3  Q2┴─────► c ──┤  220Ω x 8                         │
    │    │  4  Q3┴─────► d ──┤                                   │
    │    │  5  Q4┴─────► e ──┤     ●──R──●──R──●──R──●          │
    │    │  6  Q5┴─────► f ──┤     │   │   │   │   │   │         │
    │    │  7  Q6┴─────► g ──┤     a   b   c   d   e   f  g     │
    │    │  8  Q7┴─► dp ─────┘     │   │   │   │   │   │         │
    │    │      │                  └───┴───┴───┴───┴───┴─┘       │
    │    │  9  GND                              │                │
    │    │ 10 VCC  ◄──── 5V                     │                
    │    │ 11 DS   ◄──── D11 (DATA)             ▼                
    │    │ 12 SH_CP◄──── D13 (CLOCK)      1-DIGIT DISPLAY       
    │    │ 13 ST_CP◄──── D8  (LATCH)       (Cátodo Común)        
    │    │ 14 OE   ◄──── GND                            ┌──┐    │
    │    └──────┘                                       │CC│    │
    │                                                    └──┘    │
    └─────────────────────────────────────────────────────────────┘

                         BOTÓN (TIRAR DADO)
                         ┌────────────┐
                    ┌────┤ ●       ●  ├────┐
                    │    └────────────┘    │
                    │         │            │
                   GND        D2           │
                    │         │            │
                    └─────────┴────────────┘
```

---

## Detalle de Conexiones

### Shift Register → Display
```
74HC595          Display 7 seg (a-g)
─────────────────────────────────
Q0 (Pin 15)  ──►  a
Q1 (Pin 1)   ──►  b
Q2 (Pin 2)   ──►  c
Q3 (Pin 3)   ──►  d
Q4 (Pin 4)   ──►  e
Q5 (Pin 5)   ──►  f
Q6 (Pin 6)   ──►  g
Q7 (Pin 7)   ──►  dp (sin usar)
```

### Arduino → 74HC595
```
Arduino    74HC595
───────────────────
D11   ──►  DS (Pin 14)
D13   ──►  SH_CP (Pin 11)
D8    ──►  ST_CP (Pin 12)
```

---

## Componentes Necesarios (del kit)
- Arduino UNO R3
- Cable USB
- Protoboard 830 puntos
- Jumpers
- Display 7 segmentos (1 dígito, cátodo común)
- 74HC595N (shift register)
- 1 x Switch botón
- Resistencias: 8x 220Ω (una por segmento)

---

## Asignación de Segmentos (Qué número muestra cada uno)

```
  1          2          3          4          5          6
┌─────┐    ┌─────┐    ┌─────┐    ┌─────┐    ┌─────┐    ┌─────┐
│     │    │     │    │     │    │     │    │     │    │     │
│  ●  │    │ ●●● │    │ ●●● │    │ ●●● │    │ ●●● │    │ ●●● │
│  ●  │    │     │    │     │    │     │    │     │    │ ●●● │
└─────┘    └─────┘    └─────┘    └─────┘    └─────┘    └─────┘
   b,c      a,b,d,e,g  a,b,c,d,g   b,c,f      a,b,c,d,e,f,g a,b,c,d,e,f
            ,g                   ,g
```

**Detalle por número:**
- **1**: segmentos b + c
- **2**: segmentos a, b, d, e, g
- **3**: segmentos a, b, c, d, g
- **4**: segmentos b, c, f, g
- **5**: segmentos a, c, d, f, g
- **6**: segmentos a, c, d, e, f, g

---

## Conexiones

### Display 1 dígito (cátodo común)
| Segmento | Arduino |
|----------|---------|
| a | Q0 (74HC595) |
| b | Q1 |
| c | Q2 |
| d | Q3 |
| e | Q4 |
| f | Q5 |
| g | Q6 |
| dp | Q7 (sin usar) |

### Shift Register 74HC595
| 74HC595 | Arduino |
|---------|---------|
| DS (DATA) | D11 |
| SH_CP (CLK) | D13 |
| ST_CP (LATCH) | D8 |

### Botón
| Botón | Arduino |
|-------|---------|
| Pin 1 | D2 |
| Pin 2 | GND |

---

## Diagramas Visuales Generados con Stitch

Se generó un diagrama visual del circuito. Podés verlo en los siguientes enlaces:

### Esquemático 1 - Vista completa
![Diagrama 1](https://lh3.googleusercontent.com/aida/ADBb0ui6I1dSE9EZYfSuODv2mZ7RXJBYAmwIh0hwkB0ucu2d3rbhNXcK9Y0gin3Tv0RwN9fWGoG_Ph-vOoWSGVmI55IFCVJ_B_JFNUMHtb84yyOFsDS5NlCn6Uurtuzao4paWBC1mXCX-wFT195HsW565tDWOB9A1H9qlUbEFp_AStwI0snYtOM3xZJY6zhpDXl2UcDaA06VJE3sqzKF8gsF6ysDKT9zyYESFFvAWERa8bkatlfzooxXgGoC3HKS)

### Esquemático 2 - Vista detallada
![Diagrama 2](https://lh3.googleusercontent.com/aida/ADBb0uimOGeMiWeQlF_L4w6kKzql8iC-SRHf0WsfbhS6Y_ZzSibheJjGCfx5n25xj1XPT1WpfkWtuAObFtxq-tull_XyZnqdzM56kmYA85FRSg2X9ZUGO9rQKHo_CvgkVmetY9alufFlCRWbTg_g2rpbVfPQxia62RelYAJ3omQKevCm6FjqFRd3AuWXdcHFtGiLPXsNTVrnWwKyVfAX9tx3IOqHqbH1S8DlzrngduaaRYNUtRqI8oNpioOBzF1R)

### Esquemático 3 - Versión alternativa
![Diagrama 3](https://lh3.googleusercontent.com/aida/ADBb0ujQA3B_MqEyOj1GqBd3RW1OOnX-754tC3m3TO948G4UOpEKjNCovoceAWzuKUEaMU7dQoGy889MA25ucJuBsNu8ChPhv2myU6H7eWzAUhwfTpl3thrg0Bh68o2NcqqK29cmQqtRT7cw42N4L47HCY99HHVDdMj4It4RkkHmokkSiZtXKyqwdlSvL5V-EYyimdhAuMZh5m_1HctjMmQFd3WYI8p8fBLPfTephqj5WCbrRqpETgjB4qS0lK7f)

---

## Código

```cpp
// Pines shift register
const int dataPin = 11;   // DS
const int clockPin = 13;  // SH_CP
const int latchPin = 8;   // ST_CP
const int boton = 2;

// Mapa de segmentos para números 0-6
// Formato: a,b,c,d,e,f,g (bit 0 = segmento a)
byte numeros[7] = {
  0b01111110,  // 0
  0b00110000,  // 1
  0b01101101,  // 2
  0b01111001,  // 3
  0b00110011,  // 4
  0b01011011,  // 5
  0b01011111   // 6
};

void setup() {
  pinMode(dataPin, OUTPUT);
  pinMode(clockPin, OUTPUT);
  pinMode(latchPin, OUTPUT);
  pinMode(boton, INPUT_PULLUP);
  
  // Mostrar 0 al iniciar
  mostrarNumero(0);
}

void loop() {
  if (digitalRead(boton) == LOW) {
    // Generar dado aleatorio 1-6
    int dado = random(1, 7);
    
    // Efecto de "tirada"
    for (int i = 0; i < 10; i++) {
      mostrarNumero(random(1, 7));
      delay(50 + i * 10);
    }
    
    // Mostrar resultado final
    mostrarNumero(dado);
    delay(2000);
  }
}

void mostrarNumero(int n) {
  // Asegurar que n esté entre 0 y 6
  if (n < 0) n = 0;
  if (n > 6) n = 6;
  
  digitalWrite(latchPin, LOW);
  shiftOut(dataPin, clockPin, LSBFIRST, numeros[n]);
  digitalWrite(latchPin, HIGH);
}
```

---

## Notas
- **Sin biblioteca**: usa shiftOut directo
- **Efecto visual**: los números "ruedan" antes de detenerse
- **Botón**: usa INPUT_PULLUP (no necesita resistor externo)
- **Display**: verificar si es ánodo o cátodo común (este código es para cátodo)

---

## Variantes

### Dados múltiples
Agregar más displays para tirar 2+ dados:

```cpp
// 2 dados
int dado1 = random(1, 7);
int dado2 = random(1, 7);
mostrarDado1(dado1);
mostrarDado2(dado2);
```

### Con sonido
Agregar buzzer al tirar:

```cpp
tone(buzzer, 800, 100);
delay(100);
tone(buzzer, 600, 100);
```
