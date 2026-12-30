#include "m2c.h"
s32 strlen(s8 *s);
s32 mbtowc(u16 *d, s8 *s, s32 n);
u32 mbstowcs(u16 *dst, s8 *src, u32 max) {
    u32 count;
    s32 remaining;
    s32 charSize;
    remaining = strlen(src);
    count     = 0;
    if (dst != 0) {
        for (; count < max; count++) {
            if (*src != 0) {
                charSize = mbtowc(dst, src, remaining);
                dst++;
                if (charSize > 0) {
                    src += charSize;
                    remaining -= charSize;
                } else {
                    return -1;
                }
            } else {
                *dst = 0;
                break;
            }
        }
    }
    return count;
}
