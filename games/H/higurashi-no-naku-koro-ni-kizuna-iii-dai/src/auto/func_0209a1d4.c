#include "m2c.h"

extern M2C_UNK data_02113498;

u8 func_0209a1d4(s32 arg0, s32 arg1) {
    u8 var_r0;

    if (arg1 == (arg1 & *(u8 *) ((s8 *) &data_02113498 + arg0))) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
