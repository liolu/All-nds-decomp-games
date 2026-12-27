#include "m2c.h"

s32 func_0203aa2c(); /* extern */
s32 func_0203c874();              /* extern */
M2C_UNK func_ov002_0216f718();     /* extern */
extern M2C_UNK data_ov002_0219fa10;
extern M2C_UNK func_ov002_0216f528;
extern M2C_UNK func_ov002_0216f550;

s32 func_ov002_0216f694(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    temp_r0 = func_0203c874(0x50, &data_ov002_0219fa10);
    var_r5  = temp_r0;
    if (var_r5 != 0) {
        var_r5 = func_0203aa2c(temp_r0, 2, 0x24, 8, &func_ov002_0216f528, &func_ov002_0216f550);
    }
    var_r6 = var_r5;
    var_r4 = 0;
    do {
        func_ov002_0216f718(var_r6, arg0, var_r4);
        var_r4 += 1;
        var_r6 += 0x24;
    } while (var_r4 < 2);
    return var_r5;
}
