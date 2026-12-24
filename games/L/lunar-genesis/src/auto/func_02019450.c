#include "m2c.h"

s32 func_02019450(void *arg0) {
    s32 var_r2;

    var_r2 = 1;
    if (((s32) M2C_FIELD(arg0, s16 *, 0x2C) > 0) && (M2C_FIELD(arg0, s16 *, 0x30) != 0)) {
        var_r2 = 0;
    }
    return var_r2;
}
