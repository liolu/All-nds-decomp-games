#include "m2c.h"

s32 func_02077c00(s32, s32);                        /* extern */
s32 func_02098f90();                                /* extern */

void *func_02099028(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    temp_r0 = func_02098f90();
    if (temp_r0 != 0) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_r0 != 0) {
            var_r0 = func_02077c00(var_r0, temp_r0);
        }
        M2C_FIELD(arg0, s32 *, 0) = var_r0;
        var_r0_2                  = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r0 != 0) {
            var_r0_2 = func_02077c00(var_r0_2, temp_r0);
        }
        M2C_FIELD(arg0, s32 *, 4) = var_r0_2;
        var_r0_3                  = M2C_FIELD(arg0, s32 *, 8);
        if (temp_r0 != 0) {
            var_r0_3 = func_02077c00(var_r0_3, temp_r0);
        }
        M2C_FIELD(arg0, s32 *, 8) = var_r0_3;
    }
    return arg0;
}
