#include "m2c.h"

s32 func_020807b0(void *arg0, void *arg1) {
    s32 var_r0;
    s32 var_r3;

    if ((u32) M2C_FIELD(arg0, u32 *, 0) >= (u32) M2C_FIELD(arg0, u32 *, 8)) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    if ((u32) M2C_FIELD(arg1, u32 *, 0) >= (u32) M2C_FIELD(arg1, u32 *, 8)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r3 == var_r0) {
        return 1;
    }
    return 0;
}
