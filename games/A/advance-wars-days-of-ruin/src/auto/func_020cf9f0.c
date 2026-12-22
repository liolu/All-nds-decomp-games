#include "m2c.h"

s32 func_020d04d4();                     /* extern */
extern s32 *data_027e0058;

u8 func_020cf9f0(s32 arg0, s32 arg1) {
    s32 temp_r3;
    u8 temp_r4;
    u8 var_r0;

    temp_r3 = *data_027e0058;
    temp_r4 = M2C_FIELD((temp_r3 + (arg0 + M2C_FIELD((temp_r3 + (arg1 * 2)), u16 *, 0x3758))), u8 *, 0x1420);
    if (func_020d04d4(temp_r4, 1) != 0) {
        return 1U;
    }
    if (func_020d04d4(temp_r4, 9) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
