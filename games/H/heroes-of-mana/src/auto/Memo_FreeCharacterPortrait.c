#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);
extern s32 sMemoBuffers[];

u32 Memo_FreeCharacterPortrait(void) {
    u32 loaded;

    loaded = GET_BITS(sMemoBuffers[0x42C / 4], 16, 1);
    if (loaded == 0) {
        return loaded;
    }
    OS_FreeToHeap(0, -1, sMemoBuffers[0x21C / 4]);
    OS_FreeToHeap(0, -1, sMemoBuffers[0x220 / 4]);
    OS_FreeToHeap(0, -1, sMemoBuffers[0x224 / 4]);
    OS_FreeToHeap(0, -1, sMemoBuffers[0x228 / 4]);
    sMemoBuffers[0x42C / 4] &= ~0x10000;
    return (u32) sMemoBuffers;
}
