#include "m2c.h"

s32 func_01ffa770();                       /* extern */
extern M2C_UNK data_021293d4;

u8 func_020bd118(void) {
    u8 var_r0;

    if (func_01ffa770(&data_021293d4) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
