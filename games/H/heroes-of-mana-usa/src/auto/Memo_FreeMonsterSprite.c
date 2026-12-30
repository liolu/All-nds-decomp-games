#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);
extern s32 sMemoBuffers[];

u32 Memo_FreeMonsterSprite(void) {
    u32 loaded;

    loaded = GET_BITS(sMemoBuffers[0xE0 / 4], 1, 1);
    if (loaded == 0) {
        return loaded;
    }
    OS_FreeToHeap(0, -1, sMemoBuffers[0xD0 / 4]);
    OS_FreeToHeap(0, -1, sMemoBuffers[0xD4 / 4]);
    OS_FreeToHeap(0, -1, sMemoBuffers[0xD8 / 4]);
    OS_FreeToHeap(0, -1, sMemoBuffers[0xDC / 4]);
    sMemoBuffers[0xE0 / 4] &= ~2;
    return (u32) sMemoBuffers;
}
