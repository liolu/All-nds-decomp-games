/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202be38(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0) {
        var_r1 = 0xFC6;
    }
    if (var_r1 < 0xF8C) {
        var_r1 = 0xF8C;
    }
    if (var_r1 > 0x1000) {
        var_r1 = 0x1000;
    }
    M2C_FIELD(arg0, s32 *, 0xC18) = var_r1;
}
