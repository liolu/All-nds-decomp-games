/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02003ac0(void *arg0, s32 arg1, s32 *arg2) {
    s32 temp_r3;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    temp_r3                   = *arg2;
    *arg2                     = 0;
    M2C_FIELD(arg0, s32 *, 4) = temp_r3;
    M2C_FIELD(arg0, s32 *, 8) = 1;
}
