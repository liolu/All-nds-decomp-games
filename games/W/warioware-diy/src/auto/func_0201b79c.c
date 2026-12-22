/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0201bebc();                             /* extern */

void func_0201b79c(void *arg0, s32 arg1) {
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    if (arg1 == 0) {
        var_r0 = 0;
    } else {
        var_r0 = func_0201bebc(M2C_FIELD(arg0, s32 *, 0x44));
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0;
}
