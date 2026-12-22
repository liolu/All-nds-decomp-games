#include "m2c.h"

s32 func_0202d70c(s32 *arg0, s32 *arg1, void *arg2) {
    s32 temp_r3;
    s32 var_r4;
    s32 var_r5;
    void *var_r2;

    var_r2  = arg2;
    temp_r3 = *arg1;
    var_r4  = 0;
    if (temp_r3 > 0) {
        var_r5 = 0;
        if (temp_r3 > 0) {
            do {
                if (var_r4 == 0) {
                    if (*arg0 == M2C_FIELD(var_r2, s32 *, 0)) {
                        var_r4 = 1;
                    }
                } else {
                    M2C_FIELD(var_r2, s32 *, -4) = (s32) M2C_FIELD(var_r2, s32 *, 0);
                }
                var_r5 += 1;
                var_r2 += 4;
            } while (var_r5 < (s32) *arg1);
        }
        if (var_r4 != 0) {
            *arg1 -= 1;
        }
    }
    return var_r4;
}
