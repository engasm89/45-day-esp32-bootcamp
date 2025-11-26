# Circuit Notes

Status Checklist
- [x] Draft wiring complete
- [ ] Awaiting hardware validation

## Recommended Components
- ESP32 with status LEDs
- Optional DHT11 sensor
- USB power

## Connections
- GPIO2 → Status LED
- GPIO4 → DHT11 Data

## Diagram

````
Client <--WiFi--> ESP32(AP)
GPIO4 <-> DHT11
````
