/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020478dc(void *arg0, s32 arg1) {
    s32 var_r1;

    M2C_FIELD(arg0, s32 *, 8) = arg1;
    if (arg1 == 0) {
        var_r1 = 2;
    } else {
        var_r1 = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = var_r1;
}
