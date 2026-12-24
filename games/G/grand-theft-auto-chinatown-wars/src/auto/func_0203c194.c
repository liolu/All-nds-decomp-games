/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0203c194(s32 arg0, u32 arg1) {
    u32 temp_r2;

    temp_r2 = arg1 >> 3;
    *(u8 *) ((s8 *) arg0 + temp_r2) |= (1 << (arg1 & 7));
}
