/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02079b6c(); /* extern */
s32 func_02079c88(); /* extern */
M2C_UNK func_020c795c();                /* extern */
s32 func_020c79cc();                    /* extern */

s32 func_ov003_02163f3c(void *arg0) {
    M2C_UNK saved_reg_r4;
    s32 temp_r0;
    s32 var_r4;

    var_r4  = saved_reg_r4;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
    switch (temp_r0) {                              /* irregular */
        case 4:
            var_r4 = func_02079c88(arg0 + 0x30, 6, 0xA0, 0, M2C_FIELD(arg0, s32 *, 0x20));
            func_02079b6c(arg0 + 0x3C, 4, 0, 0x1F, M2C_FIELD(arg0, s32 *, 0x20));
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 1);
            break;
        case 5:
            var_r4 = func_02079c88(arg0 + 0x30, 6, 0, 0xA0, M2C_FIELD(arg0, s32 *, 0x20));
            func_02079b6c(arg0 + 0x3C, 4, 0x1F, 0, M2C_FIELD(arg0, s32 *, 0x20));
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 1);
            if ((var_r4 != 0) && (func_020c79cc(M2C_FIELD(arg0, s16 *, 0x3A), 0) != 0)) {
                func_020c795c(M2C_FIELD(arg0, s16 *, 0x3A), 2);
            }
            break;
    }
    return var_r4;
}
