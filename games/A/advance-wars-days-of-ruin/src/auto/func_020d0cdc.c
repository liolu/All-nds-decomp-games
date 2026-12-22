#include "m2c.h"

s16 func_0207c8ec();                    /* extern */
M2C_UNK func_020d0c1c();              /* extern */

void func_020d0cdc(void *arg0, void *arg1) {
    s16 var_r0_2;
    s32 var_r0;
    s32 var_r0_3;
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 6) << 0x19) >> 0x19;
    if (temp_r0 == 0) {
        var_r0 = 0;
    } else {
        var_r0 = func_0207c8ec(temp_r0 - 1, 0xA) + 1;
    }
    M2C_FIELD(arg0, s16 *, 0x14) = func_0207c8ec(M2C_FIELD(arg0, s16 *, 0x14) * var_r0, 0xA);
    func_020d0c1c(arg1, arg0);
    var_r0_2 = M2C_FIELD(arg1, s16 *, 0xE);
    if ((s32) var_r0_2 < 0) {
        var_r0_2 = 0;
    }
    if (var_r0_2 == 0) {
        var_r0_3 = 0;
    } else {
        var_r0_3 = func_0207c8ec(var_r0_2 - 1, 0xA) + 1;
    }
    M2C_FIELD(arg1, s16 *, 0x14) = func_0207c8ec(M2C_FIELD(arg1, s16 *, 0x14) * var_r0_3, 0xA);
    func_020d0c1c(arg0, arg1);
}
