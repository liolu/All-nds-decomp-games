#include "m2c.h"

s32 func_0203aa2c(); /* extern */
s32 func_0203c874();              /* extern */
M2C_UNK func_ov002_021726a8();     /* extern */
extern M2C_UNK data_ov002_021a01e0;
extern M2C_UNK func_ov002_02172590;
extern M2C_UNK func_ov002_021725b8;

s32 func_ov002_02172624(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    temp_r0 = func_0203c874(0x30, &data_ov002_021a01e0);
    var_r5  = temp_r0;
    if (var_r5 != 0) {
        var_r5 = func_0203aa2c(temp_r0, 2, 0x14, 8, &func_ov002_02172590, &func_ov002_021725b8);
    }
    var_r6 = var_r5;
    var_r4 = 0;
    do {
        func_ov002_021726a8(var_r6, arg0, var_r4);
        var_r4 += 1;
        var_r6 += 0x14;
    } while (var_r4 < 2);
    return var_r5;
}
