#include "m2c.h"

s32 func_0203aa2c(); /* extern */
s32 func_0203c874();              /* extern */
M2C_UNK func_020c00fc();           /* extern */
extern M2C_UNK data_020dff38;
extern M2C_UNK func_020bfeb4;
extern M2C_UNK func_020bfef4;

s32 func_020c0078(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    temp_r0 = func_0203c874(0x58, &data_020dff38);
    var_r5  = temp_r0;
    if (var_r5 != 0) {
        var_r5 = func_0203aa2c(temp_r0, 2, 0x28, 8, &func_020bfeb4, &func_020bfef4);
    }
    var_r6 = var_r5;
    var_r4 = 0;
    do {
        func_020c00fc(var_r6, arg0, var_r4);
        var_r4 += 1;
        var_r6 += 0x28;
    } while (var_r4 < 2);
    return var_r5;
}
