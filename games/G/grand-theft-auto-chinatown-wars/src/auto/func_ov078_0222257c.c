/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a29f4();                        /* extern */

s32 func_ov078_0222257c(void *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r4;
    s32 var_r6;
    void *var_r5;

    var_r5 = arg0;
    var_r6 = 0;
    var_r4 = var_r5 + 0x684;
loop_1:
    if (M2C_FIELD(var_r5, s32 *, 0x6B8) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 == 0) && (func_020a29f4(var_r4, arg1) != 0)) {
        return var_r6;
    }
    var_r6 += 1;
    var_r5 += 0x38;
    var_r4 += 0x38;
    if (var_r6 >= 0x20) {
        return -1;
    }
    goto loop_1;
}
