#include "m2c.h"
u16 *Result_DrawNumberBg(s32, s32, s32, s32, s32, s32, s32);
void Result_DrawNumberWithUnit(s32 value, s32 x, s32 y, s32 digits, s32 blankZeros, s32 flags, s32 baseTile) {
    u16 *dst  = Result_DrawNumberBg(value, x, y, digits, blankZeros, flags, baseTile);
    dst[0]    = 0xC1D5;
    dst[0x20] = 0xC1F5;
}
