# Glossary

- **ADC**: analog-to-digital converter; UNO: 10-bit (0-1023).
- **PWM**: pulse-width modulation; UNO `analogWrite` 0-255 on `~` pins.
- **GPIO**: general-purpose input/output pin.
- **I2C**: two-wire bus (SDA/SCL); addresses devices by 7-bit ID.
- **SPI**: four-wire bus (SCK/MOSI/MISO/CS); one chip-select per peripheral.
- **UART**: async serial (TX/RX); USB-serial bridges it to the PC.
- **FSM**: finite-state machine; explicit states + transitions (M05).
- **Hysteresis**: separate on/off thresholds to stop chatter at boundaries.
- **Debounce**: rejecting mechanical contact chatter (buttons, tilt, KY-037 events).
- **Common ground**: shared 0 V reference between supplies; required for control signals to mean anything.
- **Brownout**: voltage dip under load causing resets/erratic behavior.
- **NEC**: infrared remote protocol (address + command + repeat frames).
- **UID**: card identifier broadcast by RFID tags; clonable, not authentication.
- **RTC**: real-time clock (DS1302), battery-backed wall time.
- **Ring buffer**: fixed-size overwrite-oldest event log.
- **Telemetry**: sensor data stream to the gateway (P25-P27 protocol).
- **Gateway**: PC-side app bridging USB-serial to storage/API/dashboard.
