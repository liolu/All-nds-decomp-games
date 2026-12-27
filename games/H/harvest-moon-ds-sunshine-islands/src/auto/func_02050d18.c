#include "m2c.h"

s8 func_02050d18(void *arg0) {
    s8 var_r2;

    var_r2 = -1;
    if ((M2C_FIELD(arg0, s32 *, 4) == 2) && (M2C_FIELD(arg0, s8 *, 0x29) == 0)) {
        var_r2 = M2C_FIELD(arg0, s8 *, 0x28);
    }
    return var_r2;
}
