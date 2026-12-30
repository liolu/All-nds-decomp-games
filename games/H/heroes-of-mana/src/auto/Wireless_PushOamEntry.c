#include "m2c.h"

extern s32 sWirelessWork[];

void Wireless_PushOamEntry(s32 x, u8 y, s32 paletteNo, s32 charNo, s32 effect, s32 shape, s32 priority, s32 objMode) {
    u32 i;
    u8 *ent;
    s32 *ctr;
    if (charNo == 0) {
        return;
    }
    i = (u32) (sWirelessWork[0xA48 / 4] << 8) >> 24;
    if (i >= 0x80) {
        return;
    }
    ent                        = (u8 *) &sWirelessWork[4];
    *(u32 *) (ent + i * 8)     = effect | (shape | ((y & 0xFF) | (objMode << 0xA)) | ((x & 0x1FF) << 16));
    *(u16 *) (ent + i * 8 + 4) = (u16) (charNo | (priority << 0xA) | (paletteNo << 0xC));
    ctr                        = sWirelessWork + 0xA48 / 4;
    *ctr                       = (*ctr & ~0xFF0000) | (((GET_BITS(*ctr, 16, 8) + 1) << 0x18) >> 8);
}
