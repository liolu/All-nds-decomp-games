#include "m2c.h"

s32 Result_UpdateFrame();

void Result_WaitFrames(s32 frames) {
    s32 remaining;

    remaining = frames;
    do {
        Result_UpdateFrame();
        remaining -= 1;
    } while (remaining != 0);
}
