#include "m2c.h"

s32 Story_UpdateFrame();

void Story_WaitFrames(s32 frames) {
    s32 remaining;

    remaining = frames;
    do {
        Story_UpdateFrame();
        remaining -= 1;
    } while (remaining != 0);
}
