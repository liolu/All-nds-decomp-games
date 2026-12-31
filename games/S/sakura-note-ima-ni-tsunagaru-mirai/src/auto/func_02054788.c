#include "m2c.h"

s32 func_02054788(void *arg0, s32 arg1) {
    s32 var_r3;

    if (M2C_FIELD(arg0, s32 *, 0x3210) != 0) {
        var_r3 = 0;
        do {
            if (arg1 == M2C_FIELD((arg0 + var_r3), s8 *, 0x3214)) {
                return 1;
            }
            var_r3 += 1;
        } while (var_r3 < 0x10);
    }
    return 0;
}
