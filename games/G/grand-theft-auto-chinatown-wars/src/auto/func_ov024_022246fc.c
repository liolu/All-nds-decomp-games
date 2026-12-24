/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov024_022246fc(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    if (var_r1 > 0x168) {
        var_r1 = 0x168;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_r1;
}
