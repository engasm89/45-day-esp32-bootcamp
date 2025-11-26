# Testing Checklist

Status Checklist
- [x] Baseline simulations ready
- [ ] Hardware smoke tests pending

1. **Static Review** – Lint or compile `section-XX.c` files with `gcc -Wall section-XX.c` to catch syntax slips.
2. **Simulation Mode** – Define the section macro (e.g., `-DSECTION_01_DEMO`) to run console demos before uploading to ESP32.
3. **Hardware Verification** – Follow each `CIRCUIT.md`, connect peripherals, and confirm readings via Serial Monitor at 115200 baud.
4. **Connectivity Tests** – For OTA/web/email/MQTT demos, verify Wi-Fi credentials, server URLs, and tokens before class.
5. **Regression Log** – Capture pass/fail notes in your own tracker so you can pick up quickly the next day.
