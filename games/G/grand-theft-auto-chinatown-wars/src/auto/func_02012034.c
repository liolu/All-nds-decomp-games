/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02012034(void *arg0) {
    s32 var_r1;
    void *var_r2;

    var_r1 = 0;
    var_r2 = arg0;
loop_1:
    if (M2C_FIELD((arg0 + (M2C_FIELD(var_r2, s32 *, 0x29B8) * 0xB8)), s32 *, 0x1C) == 0x9C) {
        return M2C_FIELD((arg0 + (var_r1 * 4)), s32 *, 0x29B8);
    }
    var_r1 += 1;
    var_r2 += 4;
    if (var_r1 >= 8) {
        return -1;
    }
    goto loop_1;
}
