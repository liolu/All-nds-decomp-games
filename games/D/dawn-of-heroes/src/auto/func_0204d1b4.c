/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204d1b4(void *arg0, s32 arg1) {
    s8 var_r1;

    if (arg1 != 0) {
        var_r1 = 4;
    } else {
        var_r1 = 1;
    }
    M2C_FIELD(arg0, s8 *, 1) = var_r1;
}
