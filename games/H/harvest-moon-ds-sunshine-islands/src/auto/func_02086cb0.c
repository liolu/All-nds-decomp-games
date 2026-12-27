#include "m2c.h"

s32 func_020275e0(); /* extern */
M2C_UNK func_02086d20();  /* extern */
extern M2C_UNK func_02086c60;
extern M2C_UNK func_02086c80;

s32 func_02086cb0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;

    temp_r0 = func_020275e0(0xC, 0x48, 8, &func_02086c60, &func_02086c80);
    var_r5  = temp_r0;
    var_r6  = 0;
    do {
        func_02086d20(var_r5, arg0, var_r6, arg1);
        var_r6 += 1;
        var_r5 += 0x48;
    } while (var_r6 < 0xC);
    return temp_r0;
}
