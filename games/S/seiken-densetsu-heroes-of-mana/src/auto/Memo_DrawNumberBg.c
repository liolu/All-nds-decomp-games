/* compiler: 2.0/sp1p5 */
#include "m2c.h"

u16 *G2_GetBG0ScrPtr(void);
u16 *G2S_GetBG0ScrPtr(void);

u16 *Memo_DrawNumberBg(u32 value, s32 x, s32 y, s32 digits, s32 blankZeros, s32 flags, s32 baseTile) {
    u16 *screen;
    u32 divisor;
    s32 i;
    s32 palette;
    u16 tiles[10];
    u16 tile;
    u16 *dst;

    if (baseTile == 0x380) {
        palette = 0;
    } else {
        palette = 0xC000;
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
    if (digits > 8) {
        digits = 8;
    }
    for (i = 0; i < digits - 1; i++) {
        divisor *= 10;
    }
    for (i = 0; i < digits; i++) {
        {
            u32 digit = value / divisor;
            tiles[i]  = digit + baseTile;
        }
        value   = value % divisor;
        divisor = divisor / 10;
    }
    if (blankZeros != 0) {
        for (i = 0; i < digits - 1; i++) {
            if (baseTile != tiles[i]) {
                break;
            }
            tiles[i] = 0;
        }
    }
    dst = screen + x + y * 32;
    for (i = 0; i < digits; i++) {
        tile   = tiles[i];
        dst[0] = palette | tile;
        if (tile == 0) {
            dst[0x20] = 0;
        } else {
            dst[0x20] = palette | (tile + 0x20);
        }
        dst++;
    }
    return dst;
}