#include "m2c.h"

M2C_UNK func_02024df8(s32, s32, M2C_UNK, M2C_UNK, s8 *); /* extern */
s32 func_021392b4(s32, s32);                        /* extern */
s32 func_0213966c();                                /* extern */
s32 func_021396e0(s32);                             /* extern */
M2C_UNK func_02139770(s32, s32);                    /* extern */

void func_02030bc4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    u8 sp4[12];
    s32 temp_r0;
    s32 temp_r7;
    s32 var_r3;
    s8 *var_r2;

    temp_r7 = func_021396e0(arg3);
    func_02139770(0x41200000, func_021392b4(temp_r7, func_021396e0(arg4)));
    temp_r0 = func_0213966c();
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
    func_02024df8(arg0 + 0x2B60, arg0 + 0x2588, arg1, arg2, sp4);
}
