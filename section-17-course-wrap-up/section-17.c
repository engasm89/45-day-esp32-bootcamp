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
    { "Celebrate", "Print congratulations" },
    { "Next", "List advanced topics" },
    { "Feedback", "Request reviews" },
};

void section_17_run_demo(void) {
    printf("Running Course Wrap-Up demo\n");
    for (size_t i = 0; i < sizeof(steps)/sizeof(steps[0]); ++i) {
        printf("- %s: %s\n", steps[i].label, steps[i].notes);
    }
}

#ifdef SECTION_17_DEMO
int main(void) {
    section_17_run_demo();
    return 0;
}
#endif
