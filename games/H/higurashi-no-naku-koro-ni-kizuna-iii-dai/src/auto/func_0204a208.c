#include "m2c.h"

M2C_UNK func_02049d0c();        /* extern */

s32 func_0204a208(void *arg0, M2C_UNK arg1, s32 *arg2) {
    s32 temp_r2;
    s32 var_r0;
    s32 var_r3;

    func_02049d0c(arg0, arg0 + 0x3C, arg1);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x44);
    *arg2   = temp_r2;
    var_r3  = M2C_FIELD(arg0, s32 *, 0x40);
    if ((temp_r2 != 0) && (temp_r2 == (0 - M2C_FIELD(arg0, s32 *, 0x24)))) {
        return -2;
    }
    if (M2C_FIELD(arg0, s16 *, 0x2A) == 0) {
        return -1;
    }
    if ((var_r3 < 0) && (M2C_FIELD(arg0, s32 *, 0x24) == (0 - var_r3))) {
        if (temp_r2 >= 0) {
            var_r0 = -1;
        } else {
            var_r0 = -2;
        }
        return var_r0;
    }
    if ((temp_r2 < 0) && (M2C_FIELD(arg0, s32 *, 0x20) != temp_r2)) {
        var_r3 = temp_r2;
    } else if (var_r3 > 0) {
        var_r3 = 0 - var_r3;
    }
    if (temp_r2 < 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = var_r3;
    }
    return 0 - var_r3;
}
