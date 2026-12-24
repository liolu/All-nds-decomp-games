/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020af680(void *arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 <= -1) || ((u32) arg1 >= (u32) M2C_FIELD(arg0, u32 *, 0x28)) ||
        (var_r0 = *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x2C) + (arg1 * 4)), (var_r0 == 0))) {
        var_r0 = 0;
    }
    return var_r0;
}
