#include "m2c.h"
u16 *Memo_DrawNumberBg(s32, s32, s32, s32, s32, s32, s32);
void Memo_DrawNumberWithUnit(s32 value, s32 x, s32 y, s32 digits, s32 blankZeros, s32 flags, s32 baseTile) {
    u16 *dst                     = Memo_DrawNumberBg(value, x, y, digits, blankZeros, flags, baseTile);
    dst[0]                       = 0xC395;
    *(u16 *) ((u8 *) dst + 0x40) = 0xC3B5;
}
