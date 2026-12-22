#include "m2c.h"

s32 func_020a73e0(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg0;
    if (arg1 == 0x68283) {
        return var_r0;
    }
    if (arg1 == 0x784390) {
        if (var_r0 != 0) {
            var_r0 += 8;
        }
        return var_r0;
    }
    return 0;
}
