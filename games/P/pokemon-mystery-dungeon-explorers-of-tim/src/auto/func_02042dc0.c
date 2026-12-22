#include "m2c.h"

extern void *data_020a87a4;

u8 func_02042dc0(void) {
    u8 var_r0;

    if ((M2C_FIELD(data_020a87a4, s32 *, 0) | M2C_FIELD(data_020a87a4, s32 *, 4)) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
