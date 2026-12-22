#include "m2c.h"

s32 func_01ffa770();                       /* extern */
extern M2C_UNK data_02127360;
extern M2C_UNK data_02127390;

u8 func_020ad3f0(void) {
    u8 var_r0;

    if (func_01ffa770(&data_02127360) != 0) {
        return 1U;
    }
    if (func_01ffa770(&data_02127390) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
