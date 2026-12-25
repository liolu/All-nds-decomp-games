#include "m2c.h"

extern u16 data_020d4fa8[];

s32 func_0207085c(s32 arg0) {
    s32 tbl[30];
    u32 n;
    s16 *dst;
    u16 *src;
    s32 r;

    src = data_020d4fa8;
    dst = (s16 *) tbl;
    n   = 0x1D;
    do {
        dst[0] = src[0];
        dst[1] = src[1];
        src += 2;
        dst += 2;
        n--;
    } while (n != 0);
    *dst = (s16) *src;
    r    = -1;
    if ((u32) arg0 < 0x3B) {
        r = ((s16 *) tbl)[arg0];
    }
    return r;
}
