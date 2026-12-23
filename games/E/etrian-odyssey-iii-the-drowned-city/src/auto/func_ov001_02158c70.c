/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036060();                              /* extern */
void *func_0204029c();                   /* extern */

s32 func_ov001_02158c70(s8 arg0, s8 arg1, s32 arg2) {
    M2C_UNK saved_reg_r4;
    M2C_UNK saved_reg_r5;
    void *temp_r0;
    void *temp_r0_2;
    void *var_r4;
    void *var_r5;

    var_r4  = saved_reg_r4;
    var_r5  = saved_reg_r5;
    temp_r0 = func_0204029c(0, arg0);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x61C) != 0)) {
        var_r4 = func_02036060();
    }
    temp_r0_2 = func_0204029c(0, arg1);
    if ((temp_r0_2 != NULL) && (M2C_FIELD(temp_r0_2, s32 *, 0x61C) != 0)) {
        var_r5 = func_02036060();
    }
    if (arg2 == 0) {
        if (var_r4 != NULL) {
            M2C_FIELD(var_r4, s8 *, 1) = arg1;
        }
    } else {
        if (var_r4 != NULL) {
            M2C_FIELD(var_r4, s8 *, 1) = arg1;
        }
        if (var_r5 != NULL) {
            M2C_FIELD(var_r5, s8 *, 1) = arg0;
        }
    }
    return 1;
}
