#include "m2c.h"

s32 func_0206b35c(void *, M2C_UNK);                 /* extern */

s32 func_0206e8e4(void *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg0 == NULL) {
        var_r0 = 1;
    } else {
        if (arg0 == NULL) {
            var_r0_2 = 0;
        } else {
            var_r0_2 = M2C_FIELD(arg0, s32 *, 0xC0);
        }
        if (var_r0_2 == 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    }
    if (var_r0 != 0) {
        return 0;
    }
    if (func_0206b35c(arg0, 0) <= (s32) (M2C_FIELD(arg0, s32 *, 0x2D8) + arg1)) {
        return 1;
    }
    return 0;
}
