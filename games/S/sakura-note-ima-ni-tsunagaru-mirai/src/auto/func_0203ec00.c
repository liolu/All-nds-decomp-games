#include "m2c.h"

void func_0203ec00(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0x1F) {
        var_r1 = 0x1F;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = var_r1;
}
