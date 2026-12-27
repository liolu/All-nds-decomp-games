#include "m2c.h"

s32 func_02067730();                    /* extern */

void func_02082ec0(void *arg0) {
    s32 var_r0;

    if (func_02067730(0x173, 1) > 0) {
        var_r0 = 0x1800;
    } else {
        var_r0 = 0x1000;
    }
    M2C_FIELD(arg0, s32 *, 0x570) = var_r0;
}
