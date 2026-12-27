#include "m2c.h"

s32 func_020275e0(); /* extern */
M2C_UNK func_020ab488();            /* extern */
extern M2C_UNK func_020ab328;
extern M2C_UNK func_020ab350;

s32 func_020ab424(M2C_UNK arg0) {
    s32 temp_r4;
    u8 var_r5;

    temp_r4 = func_020275e0(5, 0x20, 8, &func_020ab328, &func_020ab350);
    var_r5  = 0;
    do {
        func_020ab488(temp_r4 + (var_r5 << 5), arg0, var_r5);
        var_r5 += 1;
    } while ((u32) var_r5 < 5U);
    return temp_r4;
}
