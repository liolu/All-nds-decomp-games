#include "m2c.h"

M2C_UNK func_0202d8dc(s32, s32, M2C_UNK, M2C_UNK, s8 *); /* extern */
s32 func_02144f0c(s32, s32);                        /* extern */
s32 func_021452c4();                                /* extern */
s32 func_02145338(s32);                             /* extern */
M2C_UNK func_021453c8(s32, s32);                    /* extern */

void func_020318a8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    u8 sp4[12];
    s32 temp_r0;
    s32 temp_r7;
    s32 var_r3;
    s8 *var_r2;

    temp_r7 = func_02145338(arg3);
    func_021453c8(0x41200000, func_02144f0c(temp_r7, func_02145338(arg4)));
    temp_r0 = func_021452c4();
    var_r3  = 0;
    if (temp_r0 > 0) {
        var_r2 = sp4;
        do {
            var_r3 += 1;
            *var_r2 = 0x48;
            var_r2 += 1;
        } while (var_r3 < temp_r0);
    }
    (sp4)[var_r3] = 0;
    func_0202d8dc(arg0 + 0x37F8, arg0 + 0x3220, arg1, arg2, sp4);
}
