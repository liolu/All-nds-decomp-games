#include "m2c.h"

s32 func_020275e0(); /* extern */
s32 func_0208a4d8();                         /* extern */
M2C_UNK func_ov002_0219cf58(); /* extern */
extern M2C_UNK func_ov002_0219ce90;
extern M2C_UNK func_ov002_0219ceb0;

s32 func_ov002_0219cee0(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;
    s32 var_r7;

    temp_r4 = func_020275e0(0xC, 0x48, 8, &func_ov002_0219ce90, &func_ov002_0219ceb0);
    temp_r5 = func_0208a4d8(arg0);
    var_r6  = temp_r4;
    var_r7  = 0;
    do {
        func_ov002_0219cf58(var_r6, arg0, temp_r5, var_r7);
        var_r7 += 1;
        var_r6 += 0x48;
    } while (var_r7 < 0xC);
    return temp_r4;
}
