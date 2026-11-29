#include "m2c.h"
s32 func_020274a4(s8 *s);
s32 func_02023a10(u16 *d, s8 *s, s32 n);
u32 func_02023a94(u16 *dst, s8 *src, u32 max) {
    u32 i;
    s32 len;
    s32 r;
    len = func_020274a4(src);
    i   = 0;
    if (dst != 0) {
        for (; i < max; i++) {
            if (*src != 0) {
                r = func_02023a10(dst, src, len);
                dst++;
                if (r > 0) {
                    src += r;
                    len -= r;
                } else {
                    return -1;
                }
            } else {
                *dst = 0;
                break;
            }
        }
    }
    return i;
}
