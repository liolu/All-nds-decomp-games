/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200ef44();       /* extern */
M2C_UNK func_0200f084(); /* extern */

void func_0204f5e0(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r7;
    s32 var_r8;

    if (arg1 == 0) {
        var_r7 = 0;
        do {
            temp_r0 = M2C_FIELD((arg0 + (var_r7 * 4)), s32 *, 0x10);
            if (temp_r0 != 0) {
                func_0200ef44(temp_r0, arg2, arg3);
            }
            var_r7 += 1;
        } while (var_r7 < 3);
        return;
    }
    var_r8 = 0;
    do {
        temp_r0_2 = M2C_FIELD((arg0 + (var_r8 * 4)), s32 *, 0x10);
        if (temp_r0_2 != 0) {
            func_0200f084(temp_r0_2, arg2, arg3, arg1, 1);
        }
        var_r8 += 1;
    } while (var_r8 < 3);
}
