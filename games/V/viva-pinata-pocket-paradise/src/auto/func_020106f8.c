/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020106f8(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 5U) {
        var_r1 = 5;
    }
    M2C_FIELD(arg0, u32 *, 0x2C) = var_r1;
}
