/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02142328(s16 *arg0, s32 arg1) {
    u32 var_r7;
    s16 *var_r0;
    u32 var_r2;
    u32 var_r3;

    var_r0 = arg0;
    var_r2 = 0;
    do {
        var_r7 = var_r2;
        var_r3 = 0;
    loop_2:
        if (var_r7 & 1) {
            var_r7 = (var_r7 >> 1) ^ arg1;
        } else {
            var_r7 = var_r7 >> 1;
        }
        var_r3 += 1;
        if (var_r3 < 8U) {
            goto loop_2;
        }
        var_r2 += 1;
        *var_r0 = (s16) var_r7;
        var_r0  = (s16 *) ((s8 *) var_r0 + 2);
    } while (var_r2 < 0x100U);
}
