#include "m2c.h"

s32 SaveSelect_RunFrame();

void SaveSelect_WaitFrames(s32 frames) {
    s32 remaining;

    remaining = frames;
    do {
        SaveSelect_RunFrame();
        remaining -= 1;
    } while (remaining != 0);
}
