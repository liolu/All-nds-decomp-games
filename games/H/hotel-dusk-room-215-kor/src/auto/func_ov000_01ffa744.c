#include "m2c.h"

/* unpacks a 12x12 glyph (1 bit per pixel) into four 4 bpp tiles */
s32 func_ov000_01ffa744(u8 *dst, u8 *src, s32 color) {
    u16 i;
    u16 j;
    u8 bits;
    u8 low;
    u8 high;

    color = (u8) (color + 1);
    low   = color;
    high  = low << 4;

    for (i = 4; i != 0; i--) {
        bits   = *src++;
        *dst++ = 0;
        *dst++ = 0;
        if (bits & 0x40) {
            *dst = high;
        } else {
            *dst = 0;
        }
        if (bits & 0x80) {
            *dst |= low;
        }
        dst++;
        if (bits & 0x10) {
            *dst = high;
        } else {
            *dst = 0;
        }
        if (bits & 0x20) {
            *dst |= low;
        }
        dst++;
        *dst++ = 0;
        *dst++ = 0;
        if (bits & 0x04) {
            *dst = high;
        } else {
            *dst = 0;
        }
        if (bits & 0x08) {
            *dst |= low;
        }
        dst++;
        if (bits & 0x01) {
            *dst = high;
        } else {
            *dst = 0;
        }
        if (bits & 0x02) {
            *dst |= low;
        }
        dst++;
    }
    for (i = 8; i != 0; i--) {
        bits = *src++;
        for (j = 3; j != 0; j--) {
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
    for (i = 2; i != 0; i--) {
        bits   = *src++;
        *dst++ = 0;
        *dst++ = 0;
        if (bits & 0x40) {
            *dst = high;
        } else {
            *dst = 0;
        }
        if (bits & 0x80) {
            *dst |= low;
        }
        dst++;
        if (bits & 0x10) {
            *dst = high;
        } else {
            *dst = 0;
        }
        if (bits & 0x20) {
            *dst |= low;
        }
        dst++;
        *dst++ = 0;
        *dst++ = 0;
        if (bits & 0x04) {
            *dst = high;
        } else {
            *dst = 0;
        }
        if (bits & 0x08) {
            *dst |= low;
        }
        dst++;
        if (bits & 0x01) {
            *dst = high;
        } else {
            *dst = 0;
        }
        if (bits & 0x02) {
            *dst |= low;
        }
        dst++;
    }
    for (i = 16; i != 0; i--) {
        *dst++ = 0;
    }
    for (i = 4; i != 0; i--) {
        bits = *src++;
        for (j = 3; j != 0; j--) {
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
    for (i = 16; i != 0; i--) {
        *dst++ = 0;
    }
    return 0x80;
}
