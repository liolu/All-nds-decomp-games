#include "m2c.h"

extern s32 *data_027e0058;

u8 func_020d1938(s32 arg0) {
    s32 temp_r1;
    u8 var_r0;

    temp_r1 = (arg0 * 0x8C) + (*data_027e0058 + 0x67A4);
    if (M2C_FIELD(temp_r1, u8 *, 0x1E) == 0) {
        return 0U;
    }
    if (M2C_FIELD(temp_r1, u16 *, 0x1A) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
