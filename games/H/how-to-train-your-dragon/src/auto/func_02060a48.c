/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02060a48(s32 *arg0, void *arg1, s32 arg2) {
    s32 var_r3;
    s32 var_r4;
    void *var_r5;

    var_r3 = 0;
    var_r4 = 0;
    var_r5 = arg1;
loop_1:
    if (((s32) M2C_FIELD(var_r5, s32 *, 0x290) >> 0xC) != 0) {
        if (var_r3 == arg2) {
            *arg0 = M2C_FIELD((arg1 + (0x14 * var_r4)), s32 *, 0x28C);
            return;
        }
        var_r3 += 1;
        goto block_5;
    }
block_5:
    var_r4 += 1;
    var_r5 += 0x14;
    if (var_r4 >= 6) {
        *arg0 = 0x22;
        return;
    }
    goto loop_1;
}
