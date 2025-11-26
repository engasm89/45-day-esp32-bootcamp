# Circuit Notes

Status Checklist
- [x] Draft wiring complete
- [ ] Awaiting hardware validation

## Recommended Components
- ESP32
- DHT22 sensor
- Wi-Fi router

## Connections
- GPIO15 ← DHT22 Data
- 3V3 → Sensor VCC

## Diagram

````
ESP32 --POST--> PHP --SQL--> DB
````
