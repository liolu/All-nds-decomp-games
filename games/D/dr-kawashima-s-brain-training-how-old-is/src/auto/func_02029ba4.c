/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02029ba4(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r3;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    var_r3  = 1;
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_r1 - 1);
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 0x15);
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x20);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) >= temp_r2) {
        M2C_FIELD(arg0, s32 *, 0x1C)  = temp_r2;
        M2C_FIELD(arg0, s32 *, 0x28)  = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
        M2C_FIELD(arg0, s32 *, 0x1F0) = 0xFF;
        M2C_FIELD(arg0, s32 *, 0x1F4) = 0xFF;
        var_r3                        = 0;
    }
    return var_r3;
}
