/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020dcbfc(void *arg0, s32 arg1) {
    s32 var_r5;
    void *var_r0;

    var_r0 = arg0;
    var_r5 = 0;
loop_1:
    if (arg1 == M2C_FIELD(var_r0, s32 *, 0x184)) {
        return var_r5;
    }
    var_r5 += 1;
    var_r0 += 0x1A8;
    if (var_r5 >= 8) {
        return -1;
    }
    goto loop_1;
}
