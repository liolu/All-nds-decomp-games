/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02048f3c(s32 arg0) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    s32 var_r2_2;
    void *var_r0_2;

    if (arg0 == 0) {
        var_r1 = 0;
    } else {
        var_r2 = 0;
    loop_3:
        if (M2C_FIELD((arg0 + (var_r2 * 8)), s32 *, 0xC) == 3) {
            var_r1 = arg0 + 0xC + (var_r2 * 8);
        } else {
            var_r2 += 1;
            if (var_r2 >= 6) {
                var_r1 = 0;
            } else {
                goto loop_3;
            }
        }
    }
    if (var_r1 != 0) {
        if (arg0 == 0) {
            var_r0_2 = NULL;
        } else {
            var_r2_2 = 0;
        loop_11:
            if (M2C_FIELD((arg0 + (var_r2_2 * 8)), s32 *, 0xC) == 3) {
                var_r0_2 = arg0 + 0xC + (var_r2_2 * 8);
            } else {
                var_r2_2 += 1;
                if (var_r2_2 >= 6) {
                    var_r0_2 = NULL;
                } else {
                    goto loop_11;
                }
            }
        }
        if (var_r0_2 == NULL) {
            var_r0 = 0;
        } else {
            var_r0 = M2C_FIELD(var_r0_2, s32 *, 4);
        }
        return var_r0;
    }
    return -1;
}
