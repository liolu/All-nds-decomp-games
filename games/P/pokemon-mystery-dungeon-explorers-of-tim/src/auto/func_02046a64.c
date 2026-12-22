#include "m2c.h"

s32 func_020462b4();                                /* extern */

void func_02046a64(void *arg0) {
    s32 var_r0;

    if (func_020462b4() != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 5) == 0xA3) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (!(var_r0 & 0xFF)) {
        M2C_FIELD(arg0, s16 *, 0)   = 0;
        M2C_FIELD(arg0, s8 *, 0x25) = 0;
    }
}
