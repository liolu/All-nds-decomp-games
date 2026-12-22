#include "m2c.h"

s32 func_020a735c();                                /* extern */

u8 func_020d5088(void *arg0) {
    u8 var_r0;

    if (func_020a735c() != 0x14) {
        return 0U;
    }
    if (((u32) (M2C_FIELD(arg0, u16 *, 6) << 0x15) >> 0x1C) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
