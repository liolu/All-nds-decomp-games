#include "m2c.h"

s32 func_020a4324();                 /* extern */

void func_020a5170(void *arg0, s32 arg1) {
    u8 var_r0;

    if (func_020a4324(arg0, 1) == 0) {
        return;
    }
    if (arg1 >= 0) {
        var_r0 = (u8) arg1;
    } else {
        var_r0 = 0xFF;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = var_r0;
}
