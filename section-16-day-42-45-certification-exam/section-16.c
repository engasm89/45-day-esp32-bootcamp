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
    { "Prep", "List study modules" },
    { "Exam", "Simulate scoring" },
    { "Retrospective", "Log lessons" },
};

void section_16_run_demo(void) {
    printf("Running Day 42-45 · Certification Exam demo\n");
    for (size_t i = 0; i < sizeof(steps)/sizeof(steps[0]); ++i) {
        printf("- %s: %s\n", steps[i].label, steps[i].notes);
    }
}

#ifdef SECTION_16_DEMO
int main(void) {
    section_16_run_demo();
    return 0;
}
#endif
