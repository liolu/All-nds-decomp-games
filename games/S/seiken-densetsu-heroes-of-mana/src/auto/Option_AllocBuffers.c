#include "m2c.h"

s32 OS_AllocFromHeap(s32, s32, s32);
extern s32 sOptionWork[];

s32 Option_AllocBuffers(void) {
    s32 i;

    for (i = 0; i < 5; i++) {
        sOptionWork[i + 0x860 / 4] = OS_AllocFromHeap(0, -1, 0x800);
    }
    return 1;
}
