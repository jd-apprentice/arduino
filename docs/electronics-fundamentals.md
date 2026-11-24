# Electronics Fundamentals

Companion to M00 (issues [F00]-[F04], P01-P04).

## Ohm's law

V = I x R. Size LED resistors with R = (Vsupply - Vf) / If. Example: red LED, Vf = 2 V, If = 15 mA at 5 V -> R = 200 ohm -> use stock 220 ohm.

## Series vs parallel

- Series: current shared, voltage divides. LED + resistor are series.
- Parallel: voltage shared, current divides. Each LED branch needs its OWN resistor.

## Digital vs analog

- Digital: HIGH (~5 V) / LOW (0 V). `pinMode`, `digitalWrite`, `digitalRead`.
- Analog in: 10-bit ADC, 0-1023 over 0-5 V default (4.88 mV/step).
- Analog out: 8-bit PWM, 0-255 duty cycle, on `~` pins.

## Breadboard

Rails run lengthwise (check for splits in the middle); terminal rows of 5 connect across. Always continuity-check (see issue [F03]) before first power-on.

## GPIO rules of thumb

- Outputs drive signals, not loads. 20 mA per pin recommended.
- Inputs must never float: use `INPUT_PULLUP` or an external pull resistor.
- Buttons bounce: debounce in software with `millis()`, not `delay()`.
