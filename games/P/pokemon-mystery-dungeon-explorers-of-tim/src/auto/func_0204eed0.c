#include "m2c.h"

extern s32 data_020a92c0;

u8 func_0204eed0(s32 arg0) {
    u8 var_r0;

    if (M2C_FIELD((data_020a92c0 + (arg0 << 5)), u8 *, 0x100) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
