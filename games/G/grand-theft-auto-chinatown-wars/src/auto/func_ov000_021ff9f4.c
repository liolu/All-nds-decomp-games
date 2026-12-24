/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_ov000_021ff9f4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s64 temp_ret;

    temp_ret                  = (((s64) (arg2)) << arg3);
    M2C_FIELD(arg0, s32 *, 0) = (s32) temp_ret;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_ret >> 32);
    return arg0;
}
