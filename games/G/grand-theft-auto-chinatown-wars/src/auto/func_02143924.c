/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143924(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    u8 *var_r0;
    u8 new_var;
    var_r2  = arg2;
    new_var = (u8) arg1;
    var_r0  = arg0 + var_r2;
    if (var_r2 != 0) {
    loop_1:
        var_r0 -= 1;

        if ((*var_r0) != new_var) {
            var_r2 -= 1;
            if (var_r2 == 0) {
                goto block_3;
            }
            goto loop_1;
        }
    } else {
    block_3:
        var_r0 = (void *) 0;
    }
    return (s32) var_r0;
}
