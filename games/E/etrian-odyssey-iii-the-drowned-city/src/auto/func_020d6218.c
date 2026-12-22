/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020d6218(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r3;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x64);
    var_r3  = 0;
    if (temp_r2 >= (s32) M2C_FIELD(arg0, s32 *, 0x6C)) {
        temp_r2_2                    = temp_r2 + 1;
        M2C_FIELD(arg0, s32 *, 0x6C) = temp_r2_2;
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (temp_r2_2 - 0xC);
        var_r3                       = 1;
    } else if (temp_r2 < (s32) M2C_FIELD(arg0, s32 *, 0x68)) {
        M2C_FIELD(arg0, s32 *, 0x68) = temp_r2;
        M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (temp_r2 + 0xC);
        var_r3                       = 1;
    }
    return var_r3;
}
