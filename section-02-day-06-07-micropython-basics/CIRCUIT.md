# Circuit Notes

Status Checklist
- [x] Draft wiring complete
- [ ] Awaiting hardware validation

## Recommended Components
- ESP32 flashed with MicroPython
- Micro USB cable
- Breadboard + LEDs
- Potentiometer for ADC labs

## Connections
- 3V3 → Potentiometer VCC
- GPIO25 → LED → 220Ω → GND
- GPIO34 ← Potentiometer wiper

## Diagram

````
Pot -> GPIO34
GPIO25 -> LED -> R -> GND
````
