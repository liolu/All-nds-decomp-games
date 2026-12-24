/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020513e8(u16, s32);                    /* extern */
s32 func_020626ac();                                /* extern */

s32 func_0205147c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r5;
    u16 temp_r0_2;
    u8 temp_r1;

    temp_r0 = func_020626ac();
    if (temp_r0 == 0) {
        return 0;
    }
    var_r5 = 0;
    do {
        temp_r0_2 = M2C_FIELD((temp_r0 + (var_r5 * 2)), u16 *, 2);
        if ((temp_r0_2 != 0) && (temp_r1 = M2C_FIELD((temp_r0 + var_r5), u8 *, 0xC), (temp_r1 != 0))) {
            func_020513e8(temp_r0_2, arg1 * temp_r1);
        }
        var_r5 += 1;
    } while (var_r5 < 5);
    return 1;
}
