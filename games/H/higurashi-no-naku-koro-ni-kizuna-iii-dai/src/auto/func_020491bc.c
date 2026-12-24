#include "m2c.h"

s32 func_020491bc(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if ((var_r0 >= 0x61) && (var_r0 <= 0x7A)) {
        return (s32) (s8) (var_r0 - 0x20);
    }
    if (var_r0 == 0x5C) {
        var_r0 = 0x2F;
    }
    return var_r0;
}
