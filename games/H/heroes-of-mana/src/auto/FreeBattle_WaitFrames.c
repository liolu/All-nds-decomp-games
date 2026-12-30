#include "m2c.h"

s32 FreeBattle_UpdateFrame();

void FreeBattle_WaitFrames(s32 frames) {
    s32 remaining;

    remaining = frames;
    do {
        FreeBattle_UpdateFrame();
        remaining -= 1;
    } while (remaining != 0);
}
