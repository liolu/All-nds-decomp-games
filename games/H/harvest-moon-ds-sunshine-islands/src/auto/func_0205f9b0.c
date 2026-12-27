#include "m2c.h"

void func_0205f9b0(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r3;

    var_r1 = arg1;
    if (var_r1 > 0) {
        var_r3 = var_r1;
    } else {
        var_r3 = 0;
    }
    if (var_r3 < 0x2710) {
        if (var_r1 <= 0) {
            var_r1 = 0;
        }
    } else {
        var_r1 = 0x2710;
    }
    M2C_FIELD(arg0, s16 *, 0x24) = (s16) var_r1;
}
