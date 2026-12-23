/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

void func_02017c10(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4                   = (arg1 + 3) & ~3;
    M2C_FIELD(arg0, s32 *, 0) = temp_r4;
    M2C_FIELD(arg0, s32 *, 4) = temp_r4;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (arg2 - (M2C_FIELD(arg0, s32 *, 0) - arg1));
}
