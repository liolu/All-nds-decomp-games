#include "m2c.h"

s32 WorldMap_FrameStep();

void WorldMap_WaitFrames(s32 frames) {
    s32 remaining;

    remaining = frames;
    do {
        WorldMap_FrameStep();
        remaining -= 1;
    } while (remaining != 0);
}
