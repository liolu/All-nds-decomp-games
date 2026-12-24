/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200e280(void *arg0, s16 arg1) {
    u32 var_r5;
    void *var_r6;

    var_r5 = 0;
    var_r6 = arg0;
loop_1:
    if (M2C_FIELD(var_r6, u16 *, 0x484) == 0xFFFF) {
        M2C_FIELD((arg0 + (var_r5 * 2)), s16 *, 0x484) = arg1;
        return 0;
    }
    var_r5 += 1;
    var_r6 += 2;
    if (var_r5 >= 0x40U) {
        return 0;
    }
    goto loop_1;
}
