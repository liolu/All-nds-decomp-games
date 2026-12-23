/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020212fc();                                /* extern */

void func_0201e9bc(void *arg0) {
    s8 var_r0;

    if ((func_020212fc() != 0) && (M2C_FIELD(arg0, u8 *, 0x14C) != 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x72) = var_r0;
}
