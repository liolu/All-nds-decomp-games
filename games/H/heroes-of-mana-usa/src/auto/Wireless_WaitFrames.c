#include "m2c.h"

s32 Wireless_UpdateFrame();

void Wireless_WaitFrames(s32 frames) {
    s32 remaining;

    remaining = frames;
    do {
        Wireless_UpdateFrame();
        remaining -= 1;
    } while (remaining != 0);
}
