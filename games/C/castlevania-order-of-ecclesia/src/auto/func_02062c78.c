#include "m2c.h"

s32 func_02062c78(void *arg0) {
    s32 var_r1;
    s32 var_r2;

    var_r2 = M2C_FIELD(arg0, s32 *, 0xDC);
    var_r1 = 0;
    if (var_r2 & 0x400) {
        var_r1 = 1;
    } else {
        var_r2 |= 0x400;
        if (var_r2 & 4) {
            var_r1 = 1;
        } else {
            var_r2 |= 0x10;
        }
    }
    M2C_FIELD(arg0, s32 *, 0xDC) = var_r2;
    return var_r1;
}
