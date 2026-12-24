/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov000_022105ac();
s32 func_ov000_02210590(s32 arg0, s32 arg1) {
    u32 var_r0;

    var_r0 = *(M2C_UNK *) arg0;
    if (var_r0 < 3U) {
        func_ov000_022105ac(arg0 + 4 + (var_r0 * 4), arg1);
        var_r0            = *(M2C_UNK *) arg0 + 1;
        *(M2C_UNK *) arg0 = var_r0;
    }
    return (s32) var_r0;
}
