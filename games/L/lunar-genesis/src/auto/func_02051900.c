#include "m2c.h"

extern s32 data_020ac46c;

s32 func_02051900(void *arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = (M2C_FIELD(arg0, s32 *, 0x10) * 0x6C) + data_020ac46c;
    var_r0  = 0;
    if ((s32) (M2C_FIELD(temp_r0, s32 *, 0x14) + M2C_FIELD(temp_r0, s32 *, 0x60)) > 0) {
        var_r0 = 1;
    }
    return var_r0;
}
