#include "m2c.h"

extern s32 data_020f57c0;

s32 func_02076bd8(s32 arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r0;

    var_r0  = 0;
    temp_r2 = (arg1 * 0x14) + (data_020f57c0 + 0xE168);
    if (M2C_FIELD(temp_r2, s8 *, 6) == 0) {
        return 0;
    }
    if ((s32) M2C_FIELD(temp_r2, s16 *, 4) >= 0xC8) {
        var_r0 = 1;
    }
    return var_r0;
}
