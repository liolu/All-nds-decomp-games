#include "m2c.h"

s32 func_ov000_01ffa680(u8 *dst, u8 *src, s32 color, s32 shear) {
    u16 j;
    s16 i;
    u8 low = color + 1;
    u8 high;
    u8 *row = dst + 0x40;
    u8 *p;
    s16 n = 0;
    u8 bits;

    high = low << 4;
    for (i = 15; i >= 0; i--) {
        p    = row;
        bits = *src++;
        if (shear != 0) {
            if (i >= 8) {
                if (n < shear) {
                    p = row - (shear * 4 + 0x20);
                } else {
                    p = row - shear * 4;
                }
            } else {
                if (n < shear + 8) {
                    p = row - (shear * 4 + 0x20);
                } else {
                    p = row - shear * 4;
                }
            }
        }
        for (j = 0; j < 4; j++) {
            if (bits & 0x40) {
                *p = high;
            } else {
                *p = 0;
            }
            if (bits & 0x80) {
                *p |= low;
            }
            p++;
            bits <<= 2;
        }
        n++;
        row += 4;
    }
    return 0x80;
}
