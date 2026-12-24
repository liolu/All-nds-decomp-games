/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02147c48();
s32 func_02147c5c(s32 arg0, s32 arg1, u32 *arg2) {
    s8 *new_var;
    u32 temp_r6;
    u32 var_r4;
    u8 temp_r0;
    temp_r6 = *arg2;
    var_r4  = 0;
    new_var = (s8 *) arg1;
    if (var_r4 < temp_r6) {
    loop_1:
        *((s8 *) (new_var + var_r4)) = (s8) func_02147c48();

        temp_r0 = *((s8 *) (new_var + var_r4));
        if ((temp_r0 == 0xD) || (temp_r0 == 0xA)) {
            *arg2 = var_r4 + 1;
        } else {
            var_r4 += 1;
            if (var_r4 < temp_r6) {
                goto loop_1;
            }
        }
    }
    return 0;
}
