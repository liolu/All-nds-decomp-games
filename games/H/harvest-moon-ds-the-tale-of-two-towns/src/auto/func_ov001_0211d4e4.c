/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov001_0211d4e4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r1_2;

    temp_r2  = arg0 - arg2;
    temp_r1  = arg1 - arg3;
    var_r0_2 = -1;
    if (temp_r2 != 0) {
        var_r0_2 = 6;
        if (temp_r2 >= 0) {
            var_r0_2 = 2;
        }
    }
    if (temp_r1 == 0) {
        return var_r0_2;
    }
    if (var_r0_2 > 0) {
        if (temp_r1 < 0) {
            var_r1_2 = 1;
            if (var_r0_2 <= 2) {
                var_r1_2 = -1;
            }
            return var_r0_2 + var_r1_2;
        }
        var_r1 = -1;
        if (var_r0_2 <= 2) {
            var_r1 = 1;
        }
        return var_r0_2 + var_r1;
    }
    var_r0 = 0;
    if (temp_r1 >= 0) {
        var_r0 = 4;
    }
    return var_r0;
}
