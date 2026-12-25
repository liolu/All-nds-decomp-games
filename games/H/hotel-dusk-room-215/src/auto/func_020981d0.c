#include "m2c.h"

void func_020981d0(s32 arg0, s32 arg1) {
    u8 *p;
    u8 m;
    u8 b;

    p                  = (u8 *) (arg0 + 0x12FE);
    m                  = 1 << (arg1 % 8);
    b                  = p[(u32) arg1 >> 3];
    p[(u32) arg1 >> 3] = b & (m ^ 0xFF);
}
