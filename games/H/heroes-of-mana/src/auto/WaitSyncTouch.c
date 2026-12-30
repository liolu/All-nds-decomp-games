/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WaitSyncTouchXY(s32, s32);

void WaitSyncTouch(void) {
    WaitSyncTouchXY(0x80, 0x60);
}
