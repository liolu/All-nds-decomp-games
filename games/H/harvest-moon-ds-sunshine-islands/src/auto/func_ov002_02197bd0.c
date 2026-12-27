#include "m2c.h"

s32 func_020275e0(); /* extern */
s32 func_ov002_02197814();                   /* extern */
M2C_UNK func_ov002_02197d1c(); /* extern */
extern M2C_UNK func_ov002_02197b78;
extern M2C_UNK func_ov002_02197ba0;

s32 func_ov002_02197bd0(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;
    s32 var_r7;

    temp_r4 = func_020275e0(0x1E, 0x24, 8, &func_ov002_02197b78, &func_ov002_02197ba0);
    temp_r5 = func_ov002_02197814(arg0);
    var_r6  = temp_r4;
    var_r7  = 0;
    do {
        func_ov002_02197d1c(var_r6, arg0, temp_r5, var_r7);
        var_r7 += 1;
        var_r6 += 0x24;
    } while (var_r7 < 0x1E);
    return temp_r4;
}
