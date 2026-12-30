#include "m2c.h"

void Sally_PushOam(s32, s32, s32, s32, s32, s32, s32, s32);

void Sally_PushOamClipped(s32 x, s32 y, s32 palette, s32 tile, s32 effect, s32 shape, s32 priority, s32 objMode) {
    if (y <= 0x18) {
        return;
    }
    if (y > 0xA0) {
        return;
    }
    Sally_PushOam(x, y, palette, tile, effect, shape, priority, objMode);
}
