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
    { "Backlog", "List remaining tasks" },
    { "Integration", "Run combined test" },
    { "Report", "Print success criteria" },
};

void section_15_run_demo(void) {
    printf("Running Day 40-41 · ESP32 Course Project demo\n");
    for (size_t i = 0; i < sizeof(steps)/sizeof(steps[0]); ++i) {
        printf("- %s: %s\n", steps[i].label, steps[i].notes);
    }
}

#ifdef SECTION_15_DEMO
int main(void) {
    section_15_run_demo();
    return 0;
}
#endif
