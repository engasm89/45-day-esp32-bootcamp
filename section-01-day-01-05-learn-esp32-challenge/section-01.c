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
    { "Orientation", "Print bootcamp mission statement" },
    { "Blink", "Toggle GPIO2 with a configurable delay" },
    { "Touch", "Read a simulated touch value and log it" },
};

void section_01_run_demo(void) {
    printf("Running Day 1-5 · Learn ESP32 with this 30 Days Challenge demo\n");
    for (size_t i = 0; i < sizeof(steps)/sizeof(steps[0]); ++i) {
        printf("- %s: %s\n", steps[i].label, steps[i].notes);
    }
}

#ifdef SECTION_01_DEMO
int main(void) {
    section_01_run_demo();
    return 0;
}
#endif
