# Circuit Notes

Status Checklist
- [x] Draft wiring complete
- [ ] Awaiting hardware validation

## Recommended Components
- ESP32
- Relay module
- LED strip or motor control
- Smartphone running Blynk

## Connections
- GPIO23 → Relay IN
- VIN → Relay VCC, GND shared
- GPIO34 ← Sensor feedback

## Diagram

````
Blynk App ⇄ Cloud ⇄ ESP32
GPIO23 -> Relay -> Load
````
