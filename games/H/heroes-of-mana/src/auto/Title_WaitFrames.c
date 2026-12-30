#include "m2c.h"

s32 Title_RunFrame();

void Title_WaitFrames(s32 frames) {
    s32 remaining;

    remaining = frames;
    do {
        Title_RunFrame();
        remaining -= 1;
    } while (remaining != 0);
}
