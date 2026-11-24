# Safety

Read before wiring anything. This is the binding safety baseline (see also issue [F01]).

## Absolute limits (UNO / ATmega328P)

- Logic: 5 V. Never apply higher voltage to any I/O pin.
- 20 mA recommended per GPIO (40 mA absolute max, never a target).
- ~200 mA total device budget.
- 5 V pin: USB ~400-500 mA practical cap; regulator input needs headroom and heat review.

## Rules

1. Power OFF while rewiring. Disconnect USB first.
2. Verify pinout against YOUR module revision, then polarity (VCC/GND), then resistor values. Power once.
3. Never connect motors or relay coils directly to GPIO. External supply + common ground.
4. LEDs always have a series resistor. Compute it: R = (5 - Vf) / If.
5. Relay contacts: safe low-voltage DC loads ONLY in this curriculum. Never mains.
6. The 9 V battery connector does not mean every module tolerates 9 V.
7. Keep water away from the UNO and breadboard (P07: only sensor traces touch water).
8. Heat, smell, or smoke: disconnect USB immediately, then diagnose.

## Pre-power checklist

- [ ] Pinout verified (datasheet + silkscreen + meter).
- [ ] Polarity verified (VCC/GND correct everywhere).
- [ ] Resistor values verified.
- [ ] No stray strands, no bridged rows.
- [ ] Actuator supply separate with common ground where required.
