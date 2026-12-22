#include "m2c.h"

s32 func_0200f044();                                /* extern */
extern s32 data_020a7e8c;

u8 func_0205b8cc(s32 arg0) {
    u8 var_r0;

    if (arg0 == 4) {
        return 0U;
    }
    if (M2C_FIELD((data_020a7e8c + ((func_0200f044() - 1) * 2)), s16 *, 0x25E) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
