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
    { "History", "Summarize MicroPython milestone" },
    { "Firmware", "Simulate flashing and REPL handshake" },
    { "GPIO", "Log blinking results with pseudo PWM" },
};

void section_02_run_demo(void) {
    printf("Running Day 6-7 · Mastering MicroPython demo\n");
    for (size_t i = 0; i < sizeof(steps)/sizeof(steps[0]); ++i) {
        printf("- %s: %s\n", steps[i].label, steps[i].notes);
    }
}

#ifdef SECTION_02_DEMO
int main(void) {
    section_02_run_demo();
    return 0;
}
#endif
