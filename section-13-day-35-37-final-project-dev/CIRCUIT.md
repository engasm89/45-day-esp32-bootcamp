# Circuit Notes

Status Checklist
- [x] Draft wiring complete
- [ ] Awaiting hardware validation

## Recommended Components
- ESP32
- Multiple relays + sensors

## Connections
- GPIO5/18 → relays
- I2C bus → displays

## Diagram

````
[Sensors] -> ESP32 -> [Relays]
              \-> Dashboard
````
