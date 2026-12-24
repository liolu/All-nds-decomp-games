#include "m2c.h"

s32 func_ov000_01ffb47c();
s32 func_0209c94c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xB4);
    if (temp_r0 == 0) {
        return -1;
    }
    return func_ov000_01ffb47c(temp_r0, arg1, arg2, arg3, arg4, 0);
}
