#include "m2c.h"

s32 Sally_RunFrame();

void Sally_WaitFrames(s32 frames) {
    s32 remaining;

    remaining = frames;
    do {
        Sally_RunFrame();
        remaining -= 1;
    } while (remaining != 0);
}
