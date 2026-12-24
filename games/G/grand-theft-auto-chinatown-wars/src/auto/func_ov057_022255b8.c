/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_ov057_022255b0();             /* extern */

void func_ov057_022255b8(void *arg0) {
    s32 var_r5;

    M2C_FIELD(arg0, s32 *, 0x140) = -1;
    var_r5                        = 0;
loop_1:
    if (M2C_FIELD(func_ov057_022255b0(arg0 + 0x1C, var_r5), u8 *, 0x1C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x140) = var_r5;
        return;
    }
    var_r5 += 1;
    if (var_r5 >= 6) {
        return;
    }
    goto loop_1;
}
