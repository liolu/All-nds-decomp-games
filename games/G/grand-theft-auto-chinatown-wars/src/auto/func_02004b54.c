/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004b54(void *arg0, u32 arg1) {
    s32 temp_r2;
    s32 var_r0;

    if ((arg1 >= (u32) M2C_FIELD(arg0, u32 *, 0)) || (temp_r2 = M2C_FIELD(arg0, s32 *, 4), (temp_r2 == 0)) ||
        (var_r0 = *(s32 *) ((s8 *) temp_r2 + (arg1 * 4)), (var_r0 == 0))) {
        var_r0 = 0;
    }
    return var_r0;
}
