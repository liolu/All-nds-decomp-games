/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b3de0();                             /* extern */

s32 func_020b2e00(void *arg0) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;
    s32 var_r6;
    void *var_r5;

    var_r5 = arg0;
    var_r6 = 1;
    var_r4 = 0;
loop_1:
    var_r0 = M2C_FIELD(var_r5, s32 *, 0xD0);
    var_r1 = var_r0;
    if (var_r0 != 0) {
        var_r1 -= 0x80;
    }
    if (var_r1 != 0) {
        if (var_r0 != 0) {
            var_r0 -= 0x80;
        }
        if (func_020b3de0(var_r0) == 0) {
            var_r6 = 0;
        } else {
            goto block_8;
        }
    } else {
    block_8:
        var_r4 += 1;
        var_r5 += 8;
        if (var_r4 < 2) {
            goto loop_1;
        }
    }
    return var_r6;
}
