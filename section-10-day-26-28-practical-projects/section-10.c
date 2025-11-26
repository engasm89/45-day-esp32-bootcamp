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
    { "Router", "Print multi-protocol routing" },
    { "Payload", "Build JSON status" },
    { "Failover", "Mock retry logic" },
};

void section_10_run_demo(void) {
    printf("Running Day 26-28 · ESP32 Practical Projects demo\n");
    for (size_t i = 0; i < sizeof(steps)/sizeof(steps[0]); ++i) {
        printf("- %s: %s\n", steps[i].label, steps[i].notes);
    }
}

#ifdef SECTION_10_DEMO
int main(void) {
    section_10_run_demo();
    return 0;
}
#endif
