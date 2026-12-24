#include "m2c.h"

s32 func_02042e80(u8 *arg0) {
    u32 var_r2;
    u8 *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    if (*var_r0 != 0xFF) {
        do {
            var_r0 += 1;
            var_r2 += 1;
        } while (*var_r0 != 0xFF);
    }
    return (s32) (var_r2 + (var_r2 >> 0x1F)) >> 1;
}
