#include "m2c.h"

void func_01ff8530(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    volatile s32 *p = (volatile s32 *) 0x040000b0 + arg0 * 3;

    p[0] = arg1;
    p[1] = arg2;
    p[2] = arg3;
}
