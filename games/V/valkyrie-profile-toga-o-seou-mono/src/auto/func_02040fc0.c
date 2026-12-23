/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_020138b0();                                /* extern */

void func_02040fc0(s32 arg0) {
    s8 temp_r0;
    u32 temp_r1;
    u32 var_r2;

    temp_r1 = func_020138b0() + 1;
    var_r2  = 0;
    if (temp_r1 == 0) {
        return;
    }
    do {
        temp_r0 = *(s8 *) (arg0 + var_r2);
        if (((s32) temp_r0 >= 0x61) && ((s32) temp_r0 <= 0x7A)) {
            *(s8 *) (arg0 + var_r2) = temp_r0 - 0x20;
        }
        var_r2 += 1;
    } while (var_r2 < temp_r1);
}