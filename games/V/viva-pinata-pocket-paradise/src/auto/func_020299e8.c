/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffc0cc();                                /* extern */

s32 func_020299e8(s32 arg0) {
    s32 var_r0;
    s32 var_r2;

    if (func_01ffc0cc() != 0) {
        var_r2 = 2;
        var_r0 = 1;
    loop_2:
        if (var_r2 != arg0) {
            if (var_r2 <= arg0) {
                var_r2 *= var_r2;
                var_r0 += 1;
                goto loop_2;
            }
            goto block_5;
        }
    } else {
    block_5:
        var_r0 = 0;
    }
    return var_r0;
}
