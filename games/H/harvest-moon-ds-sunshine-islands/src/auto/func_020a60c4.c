#include "m2c.h"

s32 func_020a60c4(s32 arg0, void *arg1) {
    s16 temp_r2;
    s32 var_r0;

    temp_r2 = M2C_FIELD(arg1, s16 *, 4);
    var_r0  = 0;
    if ((s32) temp_r2 < 0x1CA) {
        return 0;
    }
    if ((s32) temp_r2 <= 0x1DF) {
        var_r0 = 1;
    }
    return var_r0;
}
