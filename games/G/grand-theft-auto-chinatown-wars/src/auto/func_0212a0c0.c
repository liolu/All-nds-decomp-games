/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212a0c0(u8 *arg0, u8 **arg1) {
    s32 var_r5;
    u8 *var_r0;
    u8 temp_r4;
    var_r0 = arg0;
    *arg1  = var_r0;
    var_r5 = 0;
loop_1:
    temp_r4 = (*var_r0) - 0x30;

    if (((u32) temp_r4) <= 9U) {
        var_r5 = temp_r4 + (var_r5 * 0xA);
        var_r0 += 1;
        *arg1 = var_r0;
        goto loop_1;
    }
    return var_r5;
}
