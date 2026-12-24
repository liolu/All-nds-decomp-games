/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ea22c(void *arg0) {
    s32 var_r2;
    u8 temp_r0;

    var_r2  = 0;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x415);
    if (((u32) temp_r0 < 0x28U) && (temp_r0 != 0)) {
        var_r2 = 1;
    }
    return var_r2;
}
