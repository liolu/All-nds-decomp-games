#include "m2c.h"

extern s32 *data_027e0058;

u8 func_020a5d2c(s32 arg0, s32 arg1) {
    s32 temp_r2;
    u8 temp_r0;
    u8 var_r0;

    temp_r2 = *data_027e0058;
    temp_r0 = M2C_FIELD((temp_r2 + (arg0 + M2C_FIELD((temp_r2 + (arg1 * 2)), u16 *, 0x3758))), u8 *, 0x508);
    if (temp_r0 == 0) {
        return 0U;
    }
    if (M2C_FIELD((((((s32) temp_r0 >> 6) + 1) * 0x8C) + temp_r2), u8 *, 0x67C3) & 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
