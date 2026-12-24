#include "m2c.h"

s32 func_0204b3b8(s8 *arg0) {
    s32 var_lr;
    s32 var_r4;
    s32 var_r5;
    s8 *var_r0;
    s8 temp_r1;
    s8 var_r6;

    var_r0 = arg0;
    var_lr = 0;
    var_r5 = 0;
    var_r4 = 1;
    if (*var_r0 != 0) {
        do {
            temp_r1 = *var_r0;
            var_r6  = temp_r1;
            if (var_r5 != 0) {
                var_r5 = 0;
            } else {
                if (temp_r1 == 0x5C) {
                    var_r6 = 0x2F;
                }
                if ((u32) (u8) temp_r1 > 0x7FU) {
                    var_r5 = 1;
                }
            }
            var_lr += var_r6 * var_r4;
            var_r0 += 1;
            var_r4 += 1;
        } while (*var_r0 != 0);
    }
    return var_lr;
}
