#include "m2c.h"

extern s32 sMemoWork[];

void Memo_AddOamEntry(s32 x, u8 y, s32 palette, s32 tile, s32 effects, s32 shape, s32 priority, s32 objMode) {
    u32 i;
    u8 *ent;
    s32 *ctr;
    if (tile == 0) {
        return;
    }
    i = GET_BITS(sMemoWork[0x2AC], 0, 8);
    if (i >= 0x80) {
        return;
    }
    ent                        = (u8 *) &sMemoWork[5];
    *(u32 *) (ent + i * 8)     = effects | (shape | ((y & 0xFF) | (objMode << 0xA)) | ((x & 0x1FF) << 16));
    *(u16 *) (ent + i * 8 + 4) = (u16) (tile | (priority << 0xA) | (palette << 0xC));
    ctr                        = sMemoWork + 0x2AC;
    *ctr                       = (*ctr & ~0xFF) | ((GET_BITS(*ctr, 0, 8) + 1) & 0xFF);
}
