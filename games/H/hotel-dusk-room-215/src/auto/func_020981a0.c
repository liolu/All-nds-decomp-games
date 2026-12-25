#include "m2c.h"

void func_020981a0(s32 arg0, s32 arg1) {
    u8 *p;
    u8 m;

    p = (u8 *) (arg0 + 0x12FE);
    m = 1 << (arg1 % 8);
    p[(u32) arg1 >> 3] |= m;
}
