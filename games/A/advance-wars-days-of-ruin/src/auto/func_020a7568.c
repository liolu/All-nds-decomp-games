#include "m2c.h"

s32 func_0207c8ec();                    /* extern */
s32 func_020a2638();        /* extern */
M2C_UNK func_020a7310();                            /* extern */

s32 func_020a7568(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r4;
    u32 temp_r0;

    func_020a7310();
    temp_r0 = (u32) (M2C_FIELD(arg0, u16 *, 6) << 0x19) >> 0x19;
    if (temp_r0 == 0) {
        var_r4 = 0;
    } else {
        var_r4 = func_0207c8ec(temp_r0 - 1, 0xA) + 1;
    }
    return var_r4 + func_020a2638(arg0, arg1, arg2);
}
