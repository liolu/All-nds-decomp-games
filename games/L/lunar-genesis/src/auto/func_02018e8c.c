#include "m2c.h"

s16 func_02018e8c(s32 arg0, s32 arg1) {
    s16 var_r0;
    void *temp_r0;

    temp_r0 = arg0 + (arg1 * 4);
    var_r0  = M2C_FIELD(temp_r0, s16 *, 0x4A);
    if ((s32) M2C_FIELD(temp_r0, s16 *, 0x48) <= 0) {
        var_r0 = 0;
    }
    return var_r0;
}
