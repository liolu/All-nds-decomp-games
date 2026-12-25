/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020d9df0(void *arg0, s32 arg1, u32 arg2) {
    u8 *var_q;
    s32 var_lr;
    s32 var_r0;
    u16 *var_r4;
    u16 *var_r5;
    u32 var_r2;

    var_r2 = arg2;
    var_r5 = M2C_FIELD(arg0, u16 **, 0xFC4);
    var_r0 = 0;
    var_r4 = NULL;
    if (var_r5 != 0) {
        var_lr = 0;
    loop_2:
        var_r4 = var_r5;
        if (*var_r5 != arg1) {
            var_lr += 1;
            var_r5 = (u16 *) ((s8 *) var_r5 + 0x10);
            if (var_lr < 0x299) {
                goto loop_2;
            }
        }
    }
    if (var_r2 > 2U) {
        var_r2 = 0;
    }
    if (var_r4 != 0) {
        var_q  = (u8 *) var_r4 + 2;
        var_r0 = var_q[var_r2] & 0xF;
    }
    return var_r0;
}
