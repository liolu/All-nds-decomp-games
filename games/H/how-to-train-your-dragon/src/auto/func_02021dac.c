/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020241d0();                                /* extern */

void func_02021dac(void *arg0) {
    s8 var_r0;

    if ((func_020241d0() != 0) && (M2C_FIELD(arg0, u8 *, 0x144) != 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x66) = var_r0;
}
