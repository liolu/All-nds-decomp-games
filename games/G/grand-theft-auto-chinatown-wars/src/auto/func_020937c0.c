/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020937c0(void *arg0, s32 arg1, s32 arg2) {
    void *var_r0;
    u8 *temp_r5;
    s32 var_r6;

    var_r0  = arg0;
    var_r6  = 0;
    temp_r5 = var_r0 + 0x80;
    do {
        if (*M2C_FIELD(var_r0, s32 **, 0x6C) == arg1) {
            if (arg2 != 0) {
                *temp_r5 |= 1 << var_r6;
            } else {
                *temp_r5 &= ~(1 << var_r6);
            }
        }
        var_r6 += 1;
        var_r0 += 4;
    } while (var_r6 < 3);
}
