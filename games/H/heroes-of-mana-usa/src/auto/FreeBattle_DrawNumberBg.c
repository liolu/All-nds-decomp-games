/* compiler: 2.0/sp1p5 */
#include "m2c.h"

u16 *G2_GetBG0ScrPtr(void);
u16 *G2S_GetBG0ScrPtr(void);

u16 *FreeBattle_DrawNumberBg(u32 val, s32 x, s32 y, s32 numDigits, s32 blankZeros, s32 flags, s32 digitTile) {
    u16 *screen;
    u32 divisor;
    s32 i;
    s32 attr;
    u16 digits[10];
    u16 tile;
    u16 *dst;

    if (digitTile == 0x380) {
        attr = 0;
    } else {
        attr = 0xC000;
    }
    if ((flags & 1) == 0) {
        screen = G2_GetBG0ScrPtr();
    } else {
        screen = G2S_GetBG0ScrPtr();
    }
    divisor = 1;
    if (flags & 8) {
        screen = (u16 *) 0x06810000;
    }
    if (numDigits > 8) {
        numDigits = 8;
    }
    for (i = 0; i < numDigits - 1; i++) {
        divisor *= 10;
    }
    for (i = 0; i < numDigits; i++) {
        {
            u32 digit = val / divisor;
            digits[i] = digit + digitTile;
        }
        val     = val % divisor;
        divisor = divisor / 10;
    }
    if (blankZeros != 0) {
        for (i = 0; i < numDigits - 1; i++) {
            if (digitTile != digits[i]) {
                break;
            }
            digits[i] = 0;
        }
    }
    dst = screen + x + y * 32;
    for (i = 0; i < numDigits; i++) {
        tile   = digits[i];
        dst[0] = attr | tile;
        if (tile == 0) {
            dst[0x20] = 0;
        } else {
            dst[0x20] = attr | (tile + 0x20);
        }
        dst++;
    }
    return dst;
}