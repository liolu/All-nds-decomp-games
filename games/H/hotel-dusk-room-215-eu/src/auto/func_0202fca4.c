#include "m2c.h"

s32 func_0202fca4(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x354);
    var_r2  = 0x94;
    if (temp_r1 != 0x94) {
        var_r2 = temp_r1;
    } else {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x350);
        if (temp_r0 != 0x94) {
            var_r2 = temp_r0;
        }
    }
    return var_r2;
}
