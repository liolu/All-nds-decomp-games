#include "m2c.h"

s32 func_0200f1bc();                         /* extern */

u8 func_0200bdcc(M2C_UNK arg0) {
    u8 var_r0;

    if (func_0200f1bc() == 0) {
        return 1U;
    }
    if (func_0200f1bc(arg0) == 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
