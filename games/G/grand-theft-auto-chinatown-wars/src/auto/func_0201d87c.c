/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201d87c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_r1;

    temp_r1                        = arg0 + (0xC * arg1);
    M2C_FIELD(temp_r1, s32 *, 4)   = arg2;
    M2C_FIELD(temp_r1, s32 *, 8)   = arg3;
    M2C_FIELD(temp_r1, s32 *, 0xC) = arg4;
}
