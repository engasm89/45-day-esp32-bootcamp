/*
Status
- [x] Simulation scaffolding ready
- [ ] Uploaded to physical hardware
*/

#include <stdio.h>
#include <stddef.h>

typedef struct {
    const char *label;
    const char *notes;
} SectionStep;

static const SectionStep steps[] = {
    { "Auth", "Store auth + Wi-Fi" },
    { "VirtualPins", "Simulate write handlers" },
    { "Feedback", "Log sensor feed to app" },
};

void section_04_run_demo(void) {
    printf("Running Day 11-12 · ESP32 IoT with Blynk demo\n");
    for (size_t i = 0; i < sizeof(steps)/sizeof(steps[0]); ++i) {
        printf("- %s: %s\n", steps[i].label, steps[i].notes);
    }
}

#ifdef SECTION_04_DEMO
int main(void) {
    section_04_run_demo();
    return 0;
}
#endif
