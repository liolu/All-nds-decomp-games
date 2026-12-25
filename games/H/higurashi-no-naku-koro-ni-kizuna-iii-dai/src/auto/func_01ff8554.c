#include "m2c.h"

s32 func_01ff8554(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    volatile s32 *base = (volatile s32 *) 0x040000b0;
    volatile s32 *p    = base + arg0 * 3;
    s32 a;
    s32 b;

    p[0] = arg1;
    p[1] = arg2;
    p[2] = arg3;
    a    = base[0];
    b    = base[0];
    if (arg0 == 0) {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0x81400001;
    }
    a = base[0];
    b = base[0];
    return b;
}
