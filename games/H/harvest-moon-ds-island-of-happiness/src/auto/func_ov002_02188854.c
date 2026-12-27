#include "m2c.h"

s32 func_0203aa2c(); /* extern */
s32 func_0203c874();              /* extern */
M2C_UNK func_ov002_021888e8(); /* extern */
extern M2C_UNK data_ov002_021a4d34;
extern M2C_UNK func_ov002_021885dc;
extern M2C_UNK func_ov002_02188638;

s32 func_ov002_02188854(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 var_r9;
    u32 var_r8;

    temp_r0 = func_0203c874(0x118, &data_ov002_021a4d34);
    var_r9  = temp_r0;
    if (var_r9 != 0) {
        var_r9 = func_0203aa2c(temp_r0, 4, 0x44, 8, &func_ov002_021885dc, &func_ov002_02188638);
    }
    var_r8 = 0;
    do {
        func_ov002_021888e8((var_r8 * 0x44) + var_r9, arg0, arg1, arg2, var_r8);
        var_r8 = (u32) (u8) (var_r8 + 1);
    } while (var_r8 < 4U);
    return var_r9;
}
