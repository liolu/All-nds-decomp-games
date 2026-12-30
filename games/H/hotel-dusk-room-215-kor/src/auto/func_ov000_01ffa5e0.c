#include "m2c.h"

/* adds the left part of a 12x12 glyph to tiles that are already in use */
s32 func_ov000_01ffa5e0(u8 *dst, u8 *src, s32 color) {
    u16 i;
    u16 j;
    u8 low;
    u8 high;
    u8 *p;
    u8 *row;
    u8 bits;

    color = (u8) (color + 1);
    low   = color;
    high  = low << 4;
    row   = dst + 0x40;

    for (i = 4; i != 0; i--) {
        bits = *src++;
        p    = row;
        if (i > 3) {
            p -= 0x28;
        } else {
            p -= 8;
        }
        *p++ = 0;
        *p++ = 0;
        if (bits & 0x40) {
            *p = high;
        } else {
            *p = 0;
        }
        if (bits & 0x80) {
            *p |= low;
        }
        p++;
        if (bits & 0x10) {
            *p = high;
        } else {
            *p = 0;
        }
        if (bits & 0x20) {
            *p |= low;
        }
        p++;
        *p++ = 0;
        *p++ = 0;
        if (bits & 0x04) {
            *p = high;
        } else {
            *p = 0;
        }
        if (bits & 0x08) {
            *p |= low;
        }
        p++;
        if (bits & 0x01) {
            *p = high;
        } else {
            *p = 0;
        }
        if (bits & 0x02) {
            *p |= low;
        }
        p++;
        row += 8;
    }
    for (i = 8; i != 0; i--) {
        bits = *src++;
        p    = row;
        if (i > 6) {
            p -= 0x28;
        } else {
            p -= 8;
        }
        for (j = 3; j != 0; j--) {
            if (bits & 0x40) {
                *p = high;
            } else {
                *p = 0;
            }
            if (bits & 0x80) {
                *p |= low;
            }
            p++;
            row++;
            bits <<= 2;
        }
        if (bits & 0x40) {
            *p = high;
        } else {
            *p = 0;
        }
        if (bits & 0x80) {
            *p |= low;
        }
        p++;
        row++;
    }
    return 0x80;
}
