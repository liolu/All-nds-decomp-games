/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02068a94(void *arg0) {
    s32 temp_r1;
    void *temp_r3;
    void *var_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    if (M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14) != 0) {
        temp_r3 = M2C_FIELD(arg0, void **, 4);
        var_r1  = temp_r3 + (s16) (M2C_FIELD(temp_r3, u8 *, 0) + (M2C_FIELD(temp_r3, u8 *, 1) << 8));
    } else {
        var_r1 = M2C_FIELD(arg0, void **, 4) + 2;
    }
    M2C_FIELD(arg0, void **, 4) = var_r1;
    return 0;
}
