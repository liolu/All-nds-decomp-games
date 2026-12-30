/* compiler: 1.2/sp3 */
#include "game_state.h"
#include "m2c.h"
#include "ov004_class_state.h"

s32 SearchTexPalMap(u32);
u32 countNoUseTexPal();

s32 TextureMemory_AllocPaletteArea(TextureMemory *self, s32 size) {
    s32 vramAddr;
    s32 remainder;
    s32 alignedSize;
    u32 n;

    alignedSize = size;
    if (gBattle->inShip != 0) {
        return 0xF0000000;
    }
    remainder = alignedSize & 0x1F;
    if (remainder != 0) {
        alignedSize += 0x20 - remainder;
    }
    if (alignedSize <= 0x20) {
        alignedSize = 0x20;
    }
    n = (u32) alignedSize >> 5;
    if (countNoUseTexPal() < (u32) alignedSize / 32) {
        return 0xF0000000;
    }
    vramAddr = SearchTexPalMap(n);
    if (vramAddr != 0) {
        self->unk_24 += alignedSize;
        return vramAddr;
    }
    return 0xF0000000;
}
