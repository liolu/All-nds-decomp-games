/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02081b28(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3                                        = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0xC)                    = (s32) (temp_r3 + 1);
    M2C_FIELD((arg0 + (temp_r3 * 4)), s32 *, 0x10) = arg1;
    return arg1;
}
