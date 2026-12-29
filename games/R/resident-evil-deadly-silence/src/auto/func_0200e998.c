/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_0200e998(s32 arg0, s32 arg1) {
    u32 temp_r4;

    temp_r4 = (u32) arg1 >> 3;
    *(u8 *) ((s8 *) arg0 + temp_r4) &= ~(1 << (arg1 % 8));
}
