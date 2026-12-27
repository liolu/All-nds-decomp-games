#include "m2c.h"

s32 func_0203aa2c(); /* extern */
s32 func_0203c874();              /* extern */
M2C_UNK func_ov002_02181a80(); /* extern */
extern M2C_UNK data_ov002_021a38e0;
extern M2C_UNK func_ov002_021818d8;
extern M2C_UNK func_ov002_02181900;

s32 func_ov002_021819ec(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;

    temp_r0 = func_0203c874(0x58, &data_ov002_021a38e0);
    var_r8  = temp_r0;
    if (var_r8 != 0) {
        var_r8 = func_0203aa2c(temp_r0, 2, 0x28, 8, &func_ov002_021818d8, &func_ov002_02181900);
    }
    var_r9 = var_r8;
    var_r7 = 0;
    do {
        func_ov002_02181a80(var_r9, arg0, var_r7, arg1, arg2);
        var_r7 += 1;
        var_r9 += 0x28;
    } while (var_r7 < 2);
    return var_r8;
}
