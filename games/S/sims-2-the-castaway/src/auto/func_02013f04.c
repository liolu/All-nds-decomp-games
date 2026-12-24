/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020a7c90(s32, s32);                    /* extern */

void func_02013f04(s32 arg0) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    do {
        temp_r0 = M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0xB8);
        if (temp_r0 != 0) {
            func_020a7c90(temp_r0, 0);
        }
        var_r5 += 1;
    } while (var_r5 < 8);
}
