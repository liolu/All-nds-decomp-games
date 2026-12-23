/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02051194(void *arg0, s32 *arg1) {
    s32 temp_r3;
    s32 var_r1;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r3 < 5) {
        M2C_FIELD((arg0 + (temp_r3 * 4)), s32 *, 0x38) = (s32) *arg1;
    }
    var_r1 = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
    if (var_r1 >= 5) {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = var_r1;
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) + 1);
}
