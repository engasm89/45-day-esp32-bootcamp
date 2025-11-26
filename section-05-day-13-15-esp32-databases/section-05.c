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
    { "Schema", "Describe SQL table" },
    { "Post", "Mock JSON payload" },
    { "Dashboard", "Outline HTML table refresh" },
};

void section_05_run_demo(void) {
    printf("Running Day 13-15 · ESP32 + Databases demo\n");
    for (size_t i = 0; i < sizeof(steps)/sizeof(steps[0]); ++i) {
        printf("- %s: %s\n", steps[i].label, steps[i].notes);
    }
}

#ifdef SECTION_05_DEMO
int main(void) {
    section_05_run_demo();
    return 0;
}
#endif
