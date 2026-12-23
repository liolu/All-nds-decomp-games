/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206d9ac(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r3;
    void *var_r0;
    void *var_r5;

    var_r0 = arg0;
    var_r3 = 0;
    var_r5 = var_r0 + (arg2 * 4);
loop_1:
    if ((M2C_FIELD(var_r0, s32 *, 0x10C) != 0) && (arg1 == M2C_FIELD(var_r5, u16 *, 0x6C))) {
        return 1;
    }
    var_r3 += 1;
    var_r0 += 4;
    var_r5 += 0x80;
    if (var_r3 >= 2) {
        return 0;
    }
    goto loop_1;
}
