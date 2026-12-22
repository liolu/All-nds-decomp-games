#include "m2c.h"

s32 func_01ffa860();              /* extern */
extern M2C_UNK data_0211f7dc;

u8 func_0209e0dc(M2C_UNK arg0) {
    u8 var_r0;

    if (func_01ffa860(&data_0211f7dc, arg0) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
