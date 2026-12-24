#include "m2c.h"

s32 func_0201bd30();                             /* extern */
u32 func_0201bda8();                             /* extern */
M2C_UNK func_0202a23c(); /* extern */

void func_0201bffc(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    M2C_UNK saved_reg_r5;
    s32 temp_r11;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    u32 temp_r0;

    var_r5 = saved_reg_r5;
    if (M2C_FIELD(arg0, s32 *, 0x84) != 0) {
        var_r4 = M2C_FIELD(arg0, s32 *, 0x9C);
        var_r6 = M2C_FIELD(arg0, s32 *, 0x98);
    } else {
        var_r4 = M2C_FIELD(arg0, s32 *, 0xBC);
        var_r6 = M2C_FIELD(arg0, s32 *, 0xB8);
    }
    temp_r11 = func_0201bd30(var_r4);
    temp_r0  = func_0201bda8(var_r4);
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 2:
            var_r5 = 0x20;
            break;
        case 1:
        case 3:
            var_r5 = 0x40;
            break;
    }
    func_0202a23c(temp_r11, arg3, arg4, arg1, arg2, var_r5, M2C_FIELD(arg0, s32 *, 0xC8), var_r6);
}
