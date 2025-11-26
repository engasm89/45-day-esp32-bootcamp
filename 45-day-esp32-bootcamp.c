/*
Status
- [x] Scheduler scaffold created
- [ ] Hardware integration validation pending
*/

#include <stdio.h>
#include <stddef.h>
#include <string.h>

typedef struct {
    const char *section_id;
    const char *title;
    unsigned duration_days;
} BootcampModule;

static const BootcampModule modules[] = {
    { "S01", "Day 1-5 · Learn ESP32 with this 30 Days Challenge", 1 },
    { "S02", "Day 6-7 · Mastering MicroPython", 1 },
    { "S03", "Day 8-10 · ESP32 Web Server", 1 },
    { "S04", "Day 11-12 · ESP32 IoT with Blynk", 1 },
    { "S05", "Day 13-15 · ESP32 + Databases", 1 },
    { "S06", "Day 16-17 · Introduction to Sensors", 1 },
    { "S07", "Day 18-19 · ESP32 Email Alerts", 1 },
    { "S08", "Day 20 · Practice Day", 1 },
    { "S09", "Day 21-25 · Wireless Wonders (OTA)", 1 },
    { "S10", "Day 26-28 · ESP32 Practical Projects", 1 },
    { "S11", "Day 29-31 · ESP32 Bootcamp Practical", 1 },
    { "S12", "Day 32-34 · Build 11 Arduino Projects", 1 },
    { "S13", "Day 35-37 · Final Project Development", 1 },
    { "S14", "Day 38-39 · Final Project Presentation", 1 },
    { "S15", "Day 40-41 · ESP32 Course Project", 1 },
    { "S16", "Day 42-45 · Certification Exam", 1 },
    { "S17", "Course Wrap-Up", 1 },

};

static void print_schedule(void) {
    printf("45-Day ESP32 Bootcamp Schedule\n");
    printf("--------------------------------\n");
    for (size_t i = 0; i < sizeof(modules)/sizeof(modules[0]); ++i) {
        printf("%s: %s (est. %u day block)\n", modules[i].section_id, modules[i].title, modules[i].duration_days);
    }
}

static void plan_focus(const char *section_id) {
    printf("Planning deep-dive for %s\n", section_id);
    if (strncmp(section_id, "S09", 3) == 0) {
        printf("Focus on OTA safety: battery >70%%, RSSI > -65 dBm, fallback serial cable ready.\n");
    } else if (strncmp(section_id, "S13", 3) == 0) {
        printf("Ensure smart-home relays have flyback protection and opto isolation.\n");
    } else {
        printf("Review wiring diagrams and quizzes before lab.\n");
    }
}

#ifdef BOOTCAMP_SCHEDULER_MAIN
int main(void) {
    print_schedule();
    plan_focus("S09");
    plan_focus("S13");
    return 0;
}
#endif
