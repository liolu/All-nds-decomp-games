#include "m2c.h"

void *func_02039438();                              /* extern */
s32 func_02039ef0(s32);                             /* extern */

s32 func_020b5c40(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;
    u16 temp_r0_2;

    var_r5 = 0;
    var_r6 = 0;
loop_1:
    temp_r0 = func_02039ef0(var_r6);
    if ((arg1 != temp_r0) && (temp_r0 != 0xFF)) {
        temp_r0_2 = M2C_FIELD(func_02039438(), u16 *, 0x46);
        if ((temp_r0_2 & 1) || (temp_r0_2 & 2)) {
            var_r5 = 1;
            goto block_9;
        }
        var_r5 = 0;
    } else {
    block_9:
        var_r6 += 1;
        if (var_r6 < 5) {
            goto loop_1;
        }
    }
    return var_r5;
}
