/* compiler: 2.0/sp1p5 */
#include "m2c.h"

u16 *func_0200a7b8(void);
u16 *func_0200a7ec(void);

u16 *func_ov116_020e5158(u32 val, s32 x, s32 y, s32 n, s32 zero, s32 flags, s32 base) {
    u16 *scr;
    u32 div;
    s32 i;
    s32 attr;
    u16 buf[10];
    u16 c;
    u16 *d;

    if (base == 0x1c0) {
        attr = 0;
    } else {
        attr = 0xC000;
    }
    if ((flags & 1) == 0) {
        scr = func_0200a7b8();
    } else {
        scr = func_0200a7ec();
    }
    if (n > 8) {
        n = 8;
    }
    div = 1;
    for (i = 0; i < n - 1; i++) {
        div *= 10;
    }
    for (i = 0; i < n; i++) {
        {
            u32 q  = val / div;
            buf[i] = q + base;
        }
        val = val % div;
        div = div / 10;
    }
    if (zero != 0) {
        for (i = 0; i < n - 1; i++) {
            if (base != buf[i]) {
                break;
            }
            buf[i] = 0;
        }
    }
    d = scr + x + y * 32;
    for (i = 0; i < n; i++) {
        c    = buf[i];
        d[0] = attr | c;
        if (c == 0) {
            d[0x20] = 0;
        } else {
            d[0x20] = attr | (c + 0x20);
        }
        d++;
    }
    return d;
}