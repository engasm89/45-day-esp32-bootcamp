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
    { "Init", "Print OTA config" },
    { "Auth", "Simulate password check" },
    { "Progress", "Animate percentage" },
};

void section_09_run_demo(void) {
    printf("Running Day 21-25 · Wireless Wonders (OTA) demo\n");
    for (size_t i = 0; i < sizeof(steps)/sizeof(steps[0]); ++i) {
        printf("- %s: %s\n", steps[i].label, steps[i].notes);
    }
}

#ifdef SECTION_09_DEMO
int main(void) {
    section_09_run_demo();
    return 0;
}
#endif
