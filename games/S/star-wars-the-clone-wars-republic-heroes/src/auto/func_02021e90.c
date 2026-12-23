/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK func_02021ec4;

s32 func_02021e90(void *arg0) {
    s32 temp_r3;
    void *var_r2;

    temp_r3                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r3;
    var_r2                       = M2C_FIELD(arg0, s32 *, 0x7C) + 0x1BC;
loop_1:
    if (M2C_FIELD(var_r2, s32 *, 4) != M2C_FIELD((arg0 + (temp_r3 * 4)), s32 *, 0x14)) {
        var_r2 += 0xC;
        goto loop_1;
    }
    M2C_FIELD(arg0, s32 *, 0x78)     = (s32) M2C_FIELD(M2C_FIELD(var_r2, void **, 0), s32 *, 0xB4);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_02021ec4;
    return 1;
}
