#include "m2c.h"

s32 func_020a8630();                             /* extern */

u8 func_020a8204(void *arg0) {
    u8 var_r0;

    if (((u32) (M2C_FIELD(arg0, u16 *, 6) << 0x15) >> 0x1C) == 0) {
        return 0U;
    }
    if (func_020a8630((u32) (M2C_FIELD(arg0, u8 *, 0) << 0x1A) >> 0x1A) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
