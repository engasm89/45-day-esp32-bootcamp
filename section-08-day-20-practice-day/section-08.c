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
    { "Checklist", "List capabilities to validate" },
    { "Timer", "Simulate countdown" },
    { "Score", "Print rubric feedback" },
};

void section_08_run_demo(void) {
    printf("Running Day 20 · Practice Day demo\n");
    for (size_t i = 0; i < sizeof(steps)/sizeof(steps[0]); ++i) {
        printf("- %s: %s\n", steps[i].label, steps[i].notes);
    }
}

#ifdef SECTION_08_DEMO
int main(void) {
    section_08_run_demo();
    return 0;
}
#endif
