/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020106d0(void *arg0, s8 arg1) {
    s8 var_r3;

    var_r3                       = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x4D)  = arg1;
    if (arg1 == 0) {
        var_r3 = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x4E) = var_r3;
}
