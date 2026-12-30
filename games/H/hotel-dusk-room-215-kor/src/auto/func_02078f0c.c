#include "m2c.h"

s32 func_0206d5e4();                                /* extern */

s32 func_02078f0c(void *arg0) {
    s32 var_r0;

    var_r0 = func_0206d5e4();
    if (M2C_FIELD(arg0, s16 *, 0x952) != 0) {
        var_r0 = 0x7D;
    }
    return var_r0;
}
