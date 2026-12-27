#include "m2c.h"

s32 func_020275e0(); /* extern */
M2C_UNK func_020ab1a4();           /* extern */
extern M2C_UNK func_020aaf80;
extern M2C_UNK func_020aafc0;

s32 func_020ab144(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;

    temp_r0 = func_020275e0(2, 0x28, 8, &func_020aaf80, &func_020aafc0);
    var_r6  = temp_r0;
    var_r5  = 0;
    do {
        func_020ab1a4(var_r6, arg0, var_r5);
        var_r5 += 1;
        var_r6 += 0x28;
    } while (var_r5 < 2);
    return temp_r0;
}
