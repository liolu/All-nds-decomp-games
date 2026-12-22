#include "m2c.h"

s32 func_0202b160(s16 *arg0, s16 arg1, s32 arg2) {
    s16 temp_r2;
    s16 temp_r2_2;
    s16 temp_r3;
    s32 var_r2;

    var_r2  = arg2;
    temp_r3 = arg1 - *arg0;
    if (var_r2 < 0) {
        var_r2 = (s32) (s16) (0 - var_r2);
    }
    if ((s32) temp_r3 > 0) {
        temp_r2 = temp_r3 - var_r2;
        if ((s32) temp_r2 > 0) {
            *arg0 = arg1 - temp_r2;
        } else {
            *arg0 = arg1;
        }
    } else {
        temp_r2_2 = temp_r3 + var_r2;
        if ((s32) temp_r2_2 < 0) {
            *arg0 = arg1 - temp_r2_2;
        } else {
            *arg0 = arg1;
        }
    }
    if (*arg0 == arg1) {
        return 1;
    }
    return 0;
}
