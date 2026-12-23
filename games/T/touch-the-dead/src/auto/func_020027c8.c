/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_020027c8(void *arg0, s32 arg1) {
    s32 var_r3;
    void *var_r4;

    var_r3 = 0;
    var_r4 = arg0;
loop_1:
    if (arg1 == M2C_FIELD(var_r4, s32 *, 0x14)) {
        return arg0 + 0x14 + (0x38 * var_r3);
    }
    var_r3 += 1;
    var_r4 += 0x38;
    if (var_r3 >= 0x32) {
        return NULL;
    }
    goto loop_1;
}
