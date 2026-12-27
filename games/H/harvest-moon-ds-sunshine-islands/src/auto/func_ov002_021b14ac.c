#include "m2c.h"

s32 func_ov002_021b14ac(void *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg1 + 1;
    if (var_r0 >= (s32) M2C_FIELD(arg0, u8 *, 0x20)) {
        var_r0 = 0;
    }
    return var_r0;
}
