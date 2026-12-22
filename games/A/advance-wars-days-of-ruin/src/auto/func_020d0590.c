#include "m2c.h"

s32 func_020d19b4();                                /* extern */
extern M2C_UNK data_02168f08;
extern s32 *data_027e0058;

u8 func_020d0590(s32 arg0) {
    u8 var_r0;

    if (func_020d19b4() != 0) {
        return 1U;
    }
    if (M2C_FIELD(&data_02168f08, u8 *, 4) != 0) {
        return 0U;
    }
    if (M2C_FIELD(((arg0 * 0x8C) + *data_027e0058), u8 *, 0x67C3) & 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
