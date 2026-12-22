/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_020460ac(void *arg0) {
    s32 temp_r2;
    s32 var_r3;

    var_r3                       = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1);
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r2 > -1) {
        var_r3 = M2C_FIELD(arg0, s32 *, 0) + (temp_r2 * 0x10);
    }
    return var_r3;
}
