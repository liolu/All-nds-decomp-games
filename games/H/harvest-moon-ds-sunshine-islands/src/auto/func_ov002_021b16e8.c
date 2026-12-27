#include "m2c.h"

s32 func_020275e0(); /* extern */
M2C_UNK func_ov002_021b1758(); /* extern */
extern M2C_UNK func_ov002_021b1590;
extern M2C_UNK func_ov002_021b15bc;

s32 func_ov002_021b16e8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;

    temp_r0 = func_020275e0(9, 0x1C, 8, &func_ov002_021b1590, &func_ov002_021b15bc);
    var_r5  = temp_r0;
    var_r6  = 0;
    do {
        func_ov002_021b1758(var_r5, arg0, arg1, var_r6);
        var_r6 += 1;
        var_r5 += 0x1C;
    } while (var_r6 < 9);
    return temp_r0;
}
