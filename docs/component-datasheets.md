# Component Datasheets

Fill one row per module from its datasheet (issue [F02] procedure). Silkscreen of YOUR revision wins over tutorials after meter verification.

| Component | Supply | Logic | Key pins | Limits | Datasheet |
|---|---|---|---|---|---|
| LM35 | 4-30 V (use 5 V) | analog 10 mV/C | +Vs, Vout, GND | verify TO-92 pinout; reversed power kills it | https://www.ti.com/product/LM35 |
| DHT11 module | 3.3-5 V | single-wire digital | VCC, DATA, GND | 0-50 C +/-2 C; 20-80 %RH; >= 2 s period | vendor/Aosong sheet |
| LDR | passive | resistive | 2 terminals | needs divider + fixed resistor | module notes |
| Water level module | 5 V | AO + DO | VCC, GND, AO, DO | traces only in water; corrosion caveat | module notes |
| KY-037 | 5 V (check 3.3 V variant) | AO + DO | VCC, GND, AO, DO | pot sets DO threshold | module notes |
| Flame sensor | 5 V | AO + DO | VCC, GND, AO, DO | IR photodiode, ambient-light sensitive | module notes |
| IR receiver (VS1838B class) | 5 V (or 3.3 V) | digital OUT | VCC, GND, OUT | verify pin order per module | module notes |
| 74HC595 | 2-6 V (use 5 V) | SPI-like serial | DS, SHCP, STCP, OE, MR | 70 mA package total; per-pin ~20-35 mA | https://www.ti.com/product/SN74HC595 |
| SG90 servo | 4.8-6 V | 50 Hz 1-2 ms pulse | signal, VCC, GND | 100-500 mA+ spikes; external supply | Tower Pro sheet |
| 28BYJ-48 + ULN2003 | 5 V motor supply | 4x GPIO sequence | IN1-IN4 | external 5 V; open-loop (missed steps) | vendor sheets |
| Relay module | 5 V coil side | HIGH/LOW trigger | VCC, GND, IN | contacts: LO-VOLTAGE DC ONLY here | module notes |
| LCD1602 I2C | 5 V | I2C SDA/SCL | VCC, GND, SDA, SCL | address 0x27/0x3F; contrast pot | PCF8574 + HD44780 notes |
| RC522 | 3.3 V ONLY | SPI | SDA/CS, SCK, MOSI, MISO, RST | never 5 V VCC; UID-only auth is demo-grade | NXP MFRC522 notes |
| DS1302 | 5 V + coin cell | 3-wire CE/IO/SCLK | VCC, GND, CE, IO, SCLK | trickle charger OFF for non-rechargeable cells | https://www.analog.com/en/products/ds1302.html |
| Tilt/ball switch | passive | digital open/closed | 2 terminals | bounce: debounce like a button | module notes |
| Active buzzer | 5 V | DC on/off | + / - | polarity matters; check current | module notes |
| Passive buzzer | 5 V | needs `tone()` | + / - | driven waveform required | module notes |

Record your actual revisions, photos, and any deviations in each project README.
