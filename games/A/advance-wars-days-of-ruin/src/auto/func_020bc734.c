#include "m2c.h"

extern s32 *data_027e0058;

u8 func_020bc734(s32 arg0, s32 arg1) {
    s32 temp_r2;
    u8 var_r0;

    temp_r2 = *data_027e0058;
    if ((s32) M2C_FIELD((temp_r2 + (arg0 + M2C_FIELD((temp_r2 + (arg1 * 2)), u16 *, 0x3758))), s8 *, 0x1E30) > 0x6E) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
