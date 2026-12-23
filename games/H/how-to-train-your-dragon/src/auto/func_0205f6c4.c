/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205f6c0();                                /* extern */

void func_0205f6c4(void *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r1;

    var_r0 = func_0205f6c0();
    var_r1 = M2C_FIELD(arg0, s32 *, 0x1B8) + arg1;
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    if (var_r0 >= var_r1) {
        var_r0 = var_r1;
    }
    M2C_FIELD(arg0, s32 *, 0x1B8) = var_r0;
}
