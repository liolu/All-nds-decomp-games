/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0203c1b0(s32 arg0, u32 arg1) {
    u8 new_var2;
    u32 temp_r3;
    int new_var;
    temp_r3                             = arg1 >> 3;
    new_var                             = 7;
    new_var2                            = *((u8 *) (((s8 *) arg0) + temp_r3));
    *((u8 *) (((s8 *) arg0) + temp_r3)) = (~(1 << (arg1 & new_var))) & new_var2;
}
