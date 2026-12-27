#include "m2c.h"

s32 func_020275e0(); /* extern */
M2C_UNK func_ov002_0219cc48();     /* extern */
extern M2C_UNK func_ov002_0219cb98;
extern M2C_UNK func_ov002_0219cbb8;

s32 func_ov002_0219cbe8(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;

    temp_r0 = func_020275e0(4, 0x48, 8, &func_ov002_0219cb98, &func_ov002_0219cbb8);
    var_r5  = temp_r0;
    var_r6  = 0;
    do {
        func_ov002_0219cc48(var_r5, arg0, var_r6);
        var_r6 += 1;
        var_r5 += 0x48;
    } while (var_r6 < 4);
    return temp_r0;
}
