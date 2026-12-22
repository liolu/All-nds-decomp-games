/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02087ec8();           /* extern */
M2C_UNK func_0209561c();       /* extern */

s32 func_020027f8(s32 *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    M2C_UNK var_r2;
    s32 temp_r0;

    if (arg2 != 0) {
        var_r2 = -0x20;
    } else {
        var_r2 = 0x20;
    }
    temp_r0 = func_02087ec8(*arg0, arg1, var_r2);
    if ((temp_r0 != 0) && (arg3 != 0)) {
        func_0209561c(temp_r0, 0, arg1);
    }
    return temp_r0;
}
