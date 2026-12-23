/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0216adf4(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    s32 var_r2;

    temp_r3 = arg1 - M2C_FIELD(arg0, s32 *, 0xC);
    var_r2  = arg2 - M2C_FIELD(arg0, s16 *, 0x10);
    if ((temp_r3 < 0) || ((temp_r3 == 0) && (var_r2 < 0))) {
        return 0;
    }
    if (var_r2 < 0) {
        var_r2 += 0x107;
    }
    if (var_r2 <= (s32) M2C_FIELD(arg0, s16 *, 0x12)) {
        return 1;
    }
    return 2;
}
