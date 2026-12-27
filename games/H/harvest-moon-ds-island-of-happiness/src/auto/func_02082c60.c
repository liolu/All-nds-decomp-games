#include "m2c.h"

s32 func_02067730();                    /* extern */

void func_02082c60(void *arg0) {
    s8 var_r0;

    if (func_02067730(0x166, 1) > 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x59E) = var_r0;
}
