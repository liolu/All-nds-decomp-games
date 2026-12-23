/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_01ff8f90();        /* extern */

s32 func_020231e8(void *arg0) {
    s32 temp_r0;
    void *var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x64) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x58) != 0) {
        var_r1 = arg0 + 0x68;
    } else {
        var_r1 = NULL;
    }
    temp_r0 = func_01ff8f90(arg0 + 0x44, var_r1, M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x50));
    M2C_FIELD(arg0, s32 *, 0x78) = temp_r0;
    if (temp_r0 <= 0) {
        return 0;
    }
    return 1;
}
