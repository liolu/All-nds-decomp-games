/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov010_020e21d4();                       /* extern */

void func_0207d080(void *arg0) {
    s8 var_r0;

    if (func_ov010_020e21d4(M2C_FIELD(arg0, s32 *, 0)) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xD) = var_r0;
}
