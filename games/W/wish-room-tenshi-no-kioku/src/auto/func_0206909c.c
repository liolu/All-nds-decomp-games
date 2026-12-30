#include "m2c.h"

void func_0206909c(u16 *src, u16 *dst, s32 n) {
    s32 r;
    s32 y;
    int i = 0;
    u16 c;
    s32 g;
    s32 b;

    if (n <= 0) {
        return;
    }
    for (; i < n; i++) {
        c      = *src++;
        r      = c & 0x1F;
        g      = (c & 0x3E0) >> 5;
        b      = (c & 0x7C00) >> 10;
        y      = (r * 0x132 + g * 0x258 + b * 0x75) >> 10;
        r      = (y * 0xF0) >> 8;
        g      = (y * 0xC8) >> 8;
        b      = (y * 0x91) >> 8;
        *dst++ = (b << 10) | (r | (g << 5));
    }
}
