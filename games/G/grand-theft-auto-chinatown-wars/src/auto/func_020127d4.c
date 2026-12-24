/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020127d4(void *arg0, s32 arg1) {
    s32 var_r5;
    void *var_r6;

    var_r5 = 0;
    var_r6 = arg0;
loop_1:
    if ((M2C_FIELD(var_r6, s32 *, 0x2B30) == arg1) && (M2C_FIELD(var_r6, s32 *, 0x2B38) != 2)) {
        M2C_FIELD((arg0 + (var_r5 * 0x10)), s32 *, 0x2B38) = 2;
        return;
    }
    var_r5 += 1;
    var_r6 += 0x10;
    if (var_r5 >= 3) {
        return;
    }
    goto loop_1;
}
