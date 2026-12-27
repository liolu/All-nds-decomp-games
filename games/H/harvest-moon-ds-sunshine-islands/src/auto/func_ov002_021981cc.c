#include "m2c.h"

s32 func_020275e0(); /* extern */
s32 func_ov002_02197814();                   /* extern */
M2C_UNK func_ov002_021982fc(); /* extern */
extern M2C_UNK func_ov002_0219817c;
extern M2C_UNK func_ov002_0219819c;

s32 func_ov002_021981cc(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;
    s32 var_r7;

    temp_r4 = func_020275e0(4, 0x20, 8, &func_ov002_0219817c, &func_ov002_0219819c);
    temp_r5 = func_ov002_02197814(arg0);
    var_r6  = temp_r4;
    var_r7  = 0;
    do {
        func_ov002_021982fc(var_r6, arg0, temp_r5, var_r7);
        var_r7 += 1;
        var_r6 += 0x20;
    } while (var_r7 < 4);
    return temp_r4;
}
