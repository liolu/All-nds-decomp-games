#include "m2c.h"

u8 func_02054d4c(void *arg0) {
    u8 var_r0;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
