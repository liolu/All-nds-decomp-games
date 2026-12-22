#include "m2c.h"

extern s32 *data_027e0058;

u8 func_020d273c(s32 arg0, s32 arg1) {
    s32 temp_ip;
    u8 var_r0;

    temp_ip = *data_027e0058 + 0x67A4;
    if (M2C_FIELD(((arg0 * 0x8C) + temp_ip), u8 *, 0x26) == M2C_FIELD(((arg1 * 0x8C) + temp_ip), u8 *, 0x26)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
