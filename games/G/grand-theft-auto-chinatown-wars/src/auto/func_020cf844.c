/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cf844(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = M2C_FIELD(arg0, s8 *, 0x1C) + arg1;
    if (var_r1 < 1) {
        var_r1 = 1;
    }
    if (var_r1 > 0x65) {
        var_r1 = 0x65;
    }
    M2C_FIELD(arg0, s8 *, 0x1C) = (s8) var_r1;
}
