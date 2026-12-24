#include "m2c.h"

s32 func_0206bcdc(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    s32 var_r3;
    s32 var_r3_2;

    if (arg3 != 0) {
        if (arg2 != 0) {
            var_r3 = M2C_FIELD(arg0, s32 *, 0x30);
        } else {
            var_r3 = M2C_FIELD(arg0, s32 *, 0x34);
        }
        *arg1 = var_r3;
        if (arg2 != 0) {
            var_r0 = M2C_FIELD(arg0, s32 *, 0x10);
        } else {
            var_r0 = M2C_FIELD(arg0, s32 *, 0x14);
        }
        return var_r0;
    }
    if (arg2 != 0) {
        var_r3_2 = M2C_FIELD(arg0, s32 *, 0x38);
    } else {
        var_r3_2 = M2C_FIELD(arg0, s32 *, 0x3C);
    }
    *arg1 = var_r3_2;
    if (arg2 != 0) {
        return M2C_FIELD(arg0, s32 *, 0x18);
    }
    return M2C_FIELD(arg0, s32 *, 0x1C);
}
