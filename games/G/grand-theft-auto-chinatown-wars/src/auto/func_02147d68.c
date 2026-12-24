/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02147d68(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;
    s32 var_r7;
    u32 temp_r4_2;
    void *var_r0;

    var_r6 = 0;
    var_r7 = arg1 - 1;
    if (var_r7 >= 0) {
    loop_2:
        temp_r5   = (s32) (var_r6 + var_r7) >> 1;
        temp_r4   = temp_r5 * 0xC;
        var_r0    = arg0 + temp_r4;
        temp_r4_2 = *(s32 *) ((s8 *) arg0 + temp_r4);
        if (arg2 < temp_r4_2) {
            var_r7 = temp_r5 - 1;
            goto block_6;
        }
        if (arg2 > (u32) (temp_r4_2 + (M2C_FIELD(var_r0, s32 *, 4) & ~1))) {
            var_r6 = temp_r5 + 1;
        block_6:
            if (var_r6 > var_r7) {
                goto block_7;
            }
            goto loop_2;
        }
    } else {
    block_7:
        var_r0 = NULL;
    }
    return var_r0;
}
