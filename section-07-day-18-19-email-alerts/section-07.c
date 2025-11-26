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
    { "SMTP", "Print connection string" },
    { "Compose", "Build subject/body" },
    { "Send", "Simulate queue + retry" },
};

void section_07_run_demo(void) {
    printf("Running Day 18-19 · ESP32 Email Alerts demo\n");
    for (size_t i = 0; i < sizeof(steps)/sizeof(steps[0]); ++i) {
        printf("- %s: %s\n", steps[i].label, steps[i].notes);
    }
}

#ifdef SECTION_07_DEMO
int main(void) {
    section_07_run_demo();
    return 0;
}
#endif
