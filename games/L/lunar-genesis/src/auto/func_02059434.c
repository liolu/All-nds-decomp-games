#include "m2c.h"

s32 func_02059434(u8 *arg0) {
    s32 var_r2;
    u8 *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    if (*var_r0 != 0xFF) {
        do {
            var_r0 += 1;
            var_r2 += 1;
        } while (*var_r0 != 0xFF);
    }
    return var_r2;
}
