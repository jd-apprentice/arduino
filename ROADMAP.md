# Curriculum Roadmap

12 weeks, ~8-10 h/week. Durations are estimates, not deadlines. Complete issues in order; prerequisites are listed in each issue.

## Milestones and issues

| Milestone | Focus | Issues |
|---|---|---|
| M00 - Environment and Electronics Fundamentals | Toolchain, safety, GPIO, ADC/PWM basics | F00-F07, P01-P04 |
| M01 - Sensors and Data Acquisition | ADC, digital sensors, thresholds, filtering | P05-P11 |
| M02 - Actuators and Physical Control | Servo, stepper, relay, power discipline | P12-P15 |
| M03 - Displays and Human-Machine Interfaces | I2C, LCD, 7-seg, matrix, keypad, joystick | P16-P19 |
| M04 - Identification and Time-Based Systems | RFID/SPI, RTC, event logging | P20-P22 |
| M05 - Embedded Firmware Architecture | FSMs, non-blocking code, interrupts, memory | P23-P25 |
| M06 - Integrated Embedded Systems Project | Full prototype with docs and test plan | P26 |
| M07 - Software Integration and IoT Foundations | Serial protocol, gateway app, REST API | P27 |

## Dependency map

- P05 depends on P01, P04.
- P08 depends on P03, P05, P06, P07.
- P13 depends on GPIO fundamentals + actuator power rules ([F01]).
- P14 depends on P12 + one threshold sensor + P03.
- P20 depends on SPI basics (taught in-issue) + P16 hook.
- P22 depends on P20, P21, P16.
- P23 depends on P03, P05, P06, P07, P08.
- P24 depends on P19, P20, P22, P23.
- P25 depends on P05-P11, P16, P23.
- P26 depends on P25, P12, P15, P19, P22 (all M00-M05).
- P27 depends on P25/P26 telemetry + backend fundamentals.

Native GitHub issue dependencies are unavailable in this repo; dependencies are documented in each issue body (section 3) and enforced by working order.

## Future specializations (not required)

### Embedded systems

ESP32, STM32, advanced C/C++, Rust embedded, FreeRTOS, interrupts, memory management, device drivers, embedded Linux.

### Edge computing

Raspberry Pi, Linux GPIO, I2C/SPI/UART, MQTT, Docker, device gateways, telemetry platforms.

### Industrial automation

PLC programming, Siemens LOGO!, Siemens S7-1200, Ladder Diagram, Structured Text, IEC 61131-3, Modbus RTU/TCP, RS-485, CAN bus, OPC UA, SCADA, HMI.

### Hardware and OT security

Firmware security, secure boot, device identity, network segmentation, OT asset discovery, industrial protocol security, IEC 62443 fundamentals.
