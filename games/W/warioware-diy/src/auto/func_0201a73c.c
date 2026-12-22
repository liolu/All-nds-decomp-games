/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u16 func_02019234();                                /* extern */

void func_0201a73c(u16 *arg0, void *arg1, s32 arg2) {
    u16 var_r0;

    var_r0 = *arg0;
    if (arg2 != 0) {
        var_r0 = func_02019234();
    }
    M2C_FIELD(arg1, u16 *, 2) = var_r0;
}
