#include "m2c.h"

s32 Memo_UpdateFrame();

void Memo_WaitFrames(s32 frames) {
    s32 remaining;

    remaining = frames;
    do {
        Memo_UpdateFrame();
        remaining -= 1;
    } while (remaining != 0);
}
