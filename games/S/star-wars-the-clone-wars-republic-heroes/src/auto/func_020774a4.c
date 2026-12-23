/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020774a4(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3                                        = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x14)                   = (s32) (temp_r3 + 1);
    M2C_FIELD((arg0 + (temp_r3 * 4)), s32 *, 0x18) = arg1;
}
