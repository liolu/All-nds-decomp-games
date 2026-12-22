#include "m2c.h"

extern s32 *data_027e0058;

s32 func_020bc6ec(s32 arg0, s32 arg1) {
    s32 temp_r2;
    s8 temp_r0;

    temp_r2 = *data_027e0058;
    temp_r0 = M2C_FIELD((temp_r2 + (arg0 + M2C_FIELD((temp_r2 + (arg1 * 2)), u16 *, 0x3758))), s8 *, 0x1E30);
    if (((s32) temp_r0 >= 0) && ((s32) temp_r0 <= 0x6E)) {
        return 1;
    }
    return 0;
}
