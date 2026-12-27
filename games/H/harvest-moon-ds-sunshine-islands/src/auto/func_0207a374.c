#include "m2c.h"

s32 func_020275e0(); /* extern */
s32 func_02078e24();                                /* extern */
s32 func_020792b8();                             /* extern */
s32 func_020792e4();                                /* extern */
s32 func_0207a298();                             /* extern */
s32 func_0207a2a4();                         /* extern */
M2C_UNK func_0207a428(); /* extern */
extern M2C_UNK func_0207a2ac;
extern M2C_UNK func_0207a2e0;

s32 func_0207a374(M2C_UNK arg0, s32 arg1) {
    s32 temp_r11;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r7;
    s32 var_r8;

    temp_r11  = func_020275e0(arg1, 0x24, 8, &func_0207a2ac, &func_0207a2e0);
    temp_r4   = func_0207a2a4(0);
    temp_r6   = func_02078e24();
    temp_r5   = func_020792e4();
    temp_r6_2 = func_020792b8(temp_r6);
    var_r7    = temp_r11;
    var_r8    = 0;
    if (arg1 > 0) {
        do {
            func_0207a428(var_r7, arg0, temp_r5, temp_r6_2, var_r8, func_0207a298(var_r8), temp_r4);
            var_r8 += 1;
            var_r7 += 0x24;
        } while (var_r8 < arg1);
    }
    return temp_r11;
}
