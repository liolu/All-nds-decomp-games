#include "m2c.h"

s32 Option_RunFrame();

void Option_WaitFrames(s32 frames) {
    s32 remaining;

    remaining = frames;
    do {
        Option_RunFrame();
        remaining -= 1;
    } while (remaining != 0);
}
