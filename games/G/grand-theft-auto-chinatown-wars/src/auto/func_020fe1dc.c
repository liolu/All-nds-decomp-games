/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020fe1dc(void *arg0, s32 arg1) {
    s32 var_r3;
    void *var_r4;

    var_r3 = 0;
    var_r4 = arg0;
loop_1:
    if (M2C_FIELD(var_r4, s32 *, 4) == 0) {
        M2C_FIELD((arg0 + (var_r3 * 4)), s32 *, 4) = arg1;
        return;
    }
    var_r3 += 1;
    var_r4 += 4;
    if (var_r3 >= 8) {
        return;
    }
    goto loop_1;
}
