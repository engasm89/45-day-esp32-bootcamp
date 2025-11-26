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
    { "Catalog", "Print sensor categories" },
    { "Scaling", "Compute conversion factors" },
    { "Alert", "Simulate threshold events" },
};

void section_06_run_demo(void) {
    printf("Running Day 16-17 · Introduction to Sensors demo\n");
    for (size_t i = 0; i < sizeof(steps)/sizeof(steps[0]); ++i) {
        printf("- %s: %s\n", steps[i].label, steps[i].notes);
    }
}

#ifdef SECTION_06_DEMO
int main(void) {
    section_06_run_demo();
    return 0;
}
#endif
