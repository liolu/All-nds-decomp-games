#include "m2c.h"

void func_020a4ed8(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r2;

    var_r1 = arg1;
    if (var_r1 > 0) {
        var_r2 = var_r1;
    } else {
        var_r2 = 0;
    }
    if (var_r2 < 5) {
        if (var_r1 <= 0) {
            var_r1 = 0;
        }
    } else {
        var_r1 = 5;
    }
    M2C_FIELD(arg0, s8 *, 0x18) = (s8) var_r1;
}
