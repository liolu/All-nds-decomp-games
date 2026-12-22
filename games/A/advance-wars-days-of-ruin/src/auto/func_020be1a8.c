#include "m2c.h"

s32 func_01ffa770();                       /* extern */
s32 func_020761f8();                                /* extern */
extern M2C_UNK data_0212948c;

u8 func_020be1a8(void) {
    u8 var_r0;

    if (func_01ffa770(&data_0212948c) != 0) {
        return 1U;
    }
    if (func_020761f8() != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
