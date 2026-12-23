/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

void func_02058804(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4                     = (arg1 + 0x1F) & ~0x1F;
    M2C_FIELD(arg0, s32 *, 4)   = temp_r4;
    M2C_FIELD(arg0, s32 *, 8)   = temp_r4;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (arg2 - (M2C_FIELD(arg0, s32 *, 4) - arg1));
}
