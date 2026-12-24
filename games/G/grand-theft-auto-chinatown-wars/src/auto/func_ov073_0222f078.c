/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();                        /* extern */

void func_ov073_0222f078(void *arg0) {
    s8 var_r0;

    if (func_020b7774(0, 2) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x38) = var_r0;
}
