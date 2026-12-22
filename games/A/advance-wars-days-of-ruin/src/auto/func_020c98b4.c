#include "m2c.h"

s32 func_01ffa770();                       /* extern */
extern M2C_UNK data_0212b3e4;

u8 func_020c98b4(void) {
    u8 var_r0;

    if (func_01ffa770(&data_0212b3e4) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
