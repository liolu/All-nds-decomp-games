/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02070c48(void *arg0, s32 arg1) {
    s32 var_r3;

    var_r3 = M2C_FIELD(arg0, s8 *, 0x6B) + (M2C_FIELD(arg0, s8 *, 0x6A) - 1);
    if (var_r3 < 0) {
        var_r3 += 2;
    }
    if (var_r3 >= 2) {
        var_r3 -= 2;
    }
    M2C_FIELD((arg0 + (0x34 * var_r3)), s32 *, 0x20) = arg1;
}
