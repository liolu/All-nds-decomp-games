#include "m2c.h"

s32 func_02017cbc();                      /* extern */

s32 func_0205617c(void *arg0, s8 *arg1) {
    s32 sp0;
    s8 var_r0;

    if (func_02017cbc(&sp0, M2C_FIELD(arg0, s32 *, 0x50)) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    *arg1 = var_r0;
    return sp0;
}
