# Communication Protocols

Companion to M01/M03/M04/M07 (P11, P16-P20, P22, P27).

## UART / Serial

Async TX/RX, both ends agree on baud (this curriculum: 9600 for monitors, 115200 for gateway telemetry). USB-serial bridge (ATmega16U2 or CH340G) connects UNO to PC. Line endings and baud mismatch are the top two Serial faults.

## I2C

Two wires (SDA/SCL, UNO: A4/A5), 7-bit addresses, open-drain with pull-ups. Used by LCD backpack (0x27/0x3F typical). Scan the bus before assuming an address. One bad device can hold the bus: isolate to diagnose.

## SPI

Four lines: SCK/MOSI/MISO/CS, controller-driven clock, one CS per peripheral. Used by RC522 (P20) and MAX7219 matrix (P18). Fast and simple; costs pins per device.

## Single-wire / proprietary

DHT11 (timing-critical 40-bit reads, 2 s minimum period) and NEC infrared (38 kHz carrier, address + command + repeat codes). Libraries handle timing; respect their constraints and pin a library version.

## Protocol design (toward P27)

Line-delimited versioned telemetry with checksum and sequence numbers. Validate before storing; count malformed lines; reconnect with backoff. The UNO never sees the network directly; the gateway bridges USB-serial to HTTP/MQTT.
