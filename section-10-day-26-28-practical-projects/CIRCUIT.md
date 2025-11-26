# Circuit Notes

Status Checklist
- [x] Draft wiring complete
- [ ] Awaiting hardware validation

## Recommended Components
- ESP32
- Assorted sensors (DHT, relays, etc.)
- MQTT broker access

## Connections
- GPIO18 → Relay
- GPIO4 ← DHT22
- UART0 → Arduino (for hybrid build)

## Diagram

````
ESP32 <-> Wi-Fi
 |-> HTTP
 |-> MQTT
 |-> Telegram
````
