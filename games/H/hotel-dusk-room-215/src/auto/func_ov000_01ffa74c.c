#include "m2c.h"

s32 func_ov000_01ffa74c(u8 *dst, u8 *src, s32 color) {
    u16 j;
    u8 bits;
    s16 i;
    u8 low;
    u8 high;

    color = (u8) (color + 1);
    low   = color;
    high  = low << 4;

    for (i = 31; i >= 0; i--) {
        bits = *src++;
        for (j = 0; j < 3; j++) {
            if (bits & 0x40) {
                *dst = high;
            } else {
                *dst = 0;
            }
            if (bits & 0x80) {
                *dst |= low;
            }
            dst++;
            bits <<= 2;
        }
        if (bits & 0x40) {
            *dst = high;
        } else {
            *dst = 0;
        }
        if (bits & 0x80) {
            *dst |= low;
        }
        dst++;
    }
    return 0x80;
}
