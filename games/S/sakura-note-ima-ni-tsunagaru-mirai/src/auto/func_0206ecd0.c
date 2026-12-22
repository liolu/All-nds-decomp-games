#include "m2c.h"

void func_0206ecd0(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = 0;
    } else if (var_r1 > 0x1000) {
        var_r1 = 0x1000;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_r1;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}
