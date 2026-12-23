/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201d8fc(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r2;

    var_r1 = arg1;
    var_r2 = arg2;
    if (var_r1 < 0) {
        var_r1 = 0xF;
    }
    if (var_r2 < 0) {
        var_r2 = 0xF;
    }
    M2C_FIELD(arg0, s8 *, 0x66) = (s8) ((var_r1 * 0x10) | var_r2);
}
