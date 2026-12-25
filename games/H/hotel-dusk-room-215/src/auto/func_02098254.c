#include "m2c.h"

void func_02098254(s32 arg0, s32 arg1) {
    u8 *p;
    u8 m;

    if ((u32) arg1 >= 0x100) {
        return;
    }
    p = (u8 *) (arg0 + 0xCEC);
    m = 1 << (arg1 % 8);
    p[(u32) arg1 >> 3] |= m;
}
