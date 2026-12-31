/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0200f468(); /* extern */

void func_02038530(void *arg0, u8 *arg1, void *arg2, s32 arg3, s32 arg4) {
    s32 w;
    s32 h;
    s32 rows;
    s32 half;
    s32 base;
    s32 xr;
    s32 yr;
    s32 off;

    if (arg3 < 0) {
        return;
    }
    if (arg3 > 0xFF) {
        return;
    }
    w = *(s32 *) ((u8 *) arg0 + 0x1EC);
    h = *(s32 *) ((u8 *) arg0 + 0x1F0);
    base = arg3 / w;
    rows = arg4 / h + 1;
    half = (w * h) / 2;
    base = base * rows;
    base = base * half;
    xr = arg3 % w;
    yr = arg4 % h;
    off = base + ((w / 8) * (yr / 8) + xr / 8) * 32;
    func_0200f468(arg2, arg1 + off, 32);
}
