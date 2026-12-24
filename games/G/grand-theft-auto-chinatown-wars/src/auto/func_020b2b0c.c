/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2af8();
void func_020b2b0c(s32 arg0, u32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    temp_r0                                 = func_020b2af8() + 0x2C;
    temp_r2                                 = arg1 & 0x1F;
    temp_r1                                 = (arg1 >> 5) * 4;
    *((s32 *) (((s8 *) temp_r0) + temp_r1)) = (~(1 << temp_r2)) & (*((s32 *) (((s8 *) temp_r0) + temp_r1)));
    *((s32 *) (((s8 *) temp_r0) + temp_r1)) = (*((s32 *) (((s8 *) temp_r0) + temp_r1))) | (arg2 << temp_r2);
}
