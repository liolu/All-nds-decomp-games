#include "m2c.h"

s32 func_0202e810(void *arg0, s32 *arg1, void *arg2) {
    s32 temp_r4;
    s32 var_r3;
    s32 var_r5;
    void *var_r2;

    var_r2  = arg2;
    temp_r4 = *arg1;
    var_r3  = 0;
    if (temp_r4 > 0) {
        var_r5 = 0;
        if (temp_r4 > 0) {
            do {
                if (var_r3 == 0) {
                    if ((M2C_FIELD(arg0, s32 *, 0) == M2C_FIELD(var_r2, s32 *, 0)) &&
                        (M2C_FIELD(arg0, s32 *, 4) == M2C_FIELD(var_r2, s32 *, 4))) {
                        var_r3 = 1;
                    }
                } else {
                    M2C_FIELD(var_r2, s32 *, -8) = (s32) M2C_FIELD(var_r2, s32 *, 0);
                    M2C_FIELD(var_r2, s32 *, -4) = (s32) M2C_FIELD(var_r2, s32 *, 4);
                }
                var_r5 += 1;
                var_r2 += 8;
            } while (var_r5 < (s32) *arg1);
        }
        if (var_r3 != 0) {
            *arg1 -= 1;
        }
    }
    return var_r3;
}
