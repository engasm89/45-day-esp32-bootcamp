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
    { "Radar", "Print sweep status" },
    { "Scale", "Convert ADC to grams" },
    { "Alarm", "Simulate schedule" },
};

void section_12_run_demo(void) {
    printf("Running Day 32-34 · Build 11 Arduino Projects demo\n");
    for (size_t i = 0; i < sizeof(steps)/sizeof(steps[0]); ++i) {
        printf("- %s: %s\n", steps[i].label, steps[i].notes);
    }
}

#ifdef SECTION_12_DEMO
int main(void) {
    section_12_run_demo();
    return 0;
}
#endif
