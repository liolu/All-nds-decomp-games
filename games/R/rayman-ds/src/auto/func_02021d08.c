/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020ad3f0();                    /* extern */
s32 func_020ad8e8();                                /* extern */

s32 func_02021d08(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r0_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        func_020ad3f0(temp_r0, temp_r4);
        var_r0_2 = func_020ad8e8();
    } else if (temp_r0 < 0) {
        var_r0_2 = -0x1921;
    } else {
        var_r0_2 = 0x1921;
    }
    if (temp_r4 < 0) {
        var_r0_2 += 0x3243;
    }
    if (var_r0_2 < 0) {
        var_r0_2 += 0x6487;
    }
    var_r0 = var_r0_2 + 0x1921;
    if (var_r0 > 0x6487) {
        var_r0 += 0xFFFF9B79;
    }
    return var_r0;
}
