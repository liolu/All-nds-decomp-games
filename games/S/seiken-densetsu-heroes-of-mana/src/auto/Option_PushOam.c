#include "m2c.h"

extern s32 sOptionWork[];

void Option_PushOam(s32 x, u8 y, s32 paletteNo, s32 charNo, s32 effect, s32 shape, s32 priority, s32 objMode) {
    u32 i;
    u8 *ent;
    s32 *ctr;
    i = GET_BITS(sOptionWork[0x216], 0, 8);
    if (i >= 0x80) {
        return;
    }
    if (charNo == 0) {
        return;
    }
    ent                        = (u8 *) &sOptionWork[4];
    *(u32 *) (ent + i * 8)     = effect | (shape | ((y & 0xFF) | (objMode << 0xA)) | ((x & 0x1FF) << 16));
    *(u16 *) (ent + i * 8 + 4) = (u16) (charNo | (priority << 0xA) | (paletteNo << 0xC));
    ctr                        = sOptionWork + 0x216;
    *ctr                       = (*ctr & ~0xFF) | ((GET_BITS(*ctr, 0, 8) + 1) & 0xFF);
}
