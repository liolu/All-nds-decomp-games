#include "m2c.h"

extern s32 *data_027e0058;

u8 func_020d1980(s32 arg0) {
    u8 var_r0;

    if (M2C_FIELD(((arg0 * 0x8C) + *data_027e0058), u8 *, 0x67C2) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
