#include "m2c.h"

s16 func_020667b0(void *arg0, s32 arg1) {
    s16 var_r0;
    s16 var_r0_2;

    if (arg1 == 0) {
        var_r0_2 = M2C_FIELD(arg0, s16 *, 0x4A0);
        if ((s32) var_r0_2 <= 0) {
            var_r0_2 = M2C_FIELD(arg0, s16 *, 0x49C);
        }
        return var_r0_2;
    }
    var_r0 = M2C_FIELD(arg0, s16 *, 0x4A2);
    if ((s32) var_r0 <= 0) {
        var_r0 = M2C_FIELD(arg0, s16 *, 0x49E);
    }
    return var_r0;
}
