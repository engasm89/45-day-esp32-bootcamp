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
    { "Mode", "Trace STA/AP switching" },
    { "HTTP", "Mock GET/POST handling" },
    { "UI", "Print HTML payload preview" },
};

void section_03_run_demo(void) {
    printf("Running Day 8-10 · ESP32 Web Server demo\n");
    for (size_t i = 0; i < sizeof(steps)/sizeof(steps[0]); ++i) {
        printf("- %s: %s\n", steps[i].label, steps[i].notes);
    }
}

#ifdef SECTION_03_DEMO
int main(void) {
    section_03_run_demo();
    return 0;
}
#endif
