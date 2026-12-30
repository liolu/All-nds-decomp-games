#include "m2c.h"

s32 func_020d085c();                             /* extern */

s32 func_0205a774(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r5;

    var_r5 = 0;
    if (arg1 == 0) {
        return 0;
    }
    temp_r4 = ((arg1 - 1) * 0x28) + M2C_FIELD(arg0, s32 *, 0x60);
    if (func_020d085c(temp_r4 + 0x10) != 0) {
        var_r5 = temp_r4 + 0x10;
    }
    return var_r5;
}
