/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02076354();                                /* extern */
s32 func_020a087c(s32, s8);                         /* extern */

s32 func_0205e574(void *arg0) {
    s32 temp_r0;
    s8 temp_r4;
    s8 temp_r5;
    s8 temp_r6;
    s8 var_r3;
    void *temp_r2;

    temp_r6 = M2C_FIELD(arg0, volatile s8 *, 0x2C);
    temp_r5 = M2C_FIELD(arg0, volatile s8 *, 0x17);
    temp_r4 = M2C_FIELD(arg0, volatile s8 *, 0x16);
    temp_r0 = func_020a087c(func_02076354() + 0xC, temp_r6);
    var_r3  = 0;
loop_1:
    temp_r2 = temp_r0 + (var_r3 * 2);
    if ((temp_r4 == M2C_FIELD(temp_r2, volatile s8 *, 1)) && (temp_r5 == M2C_FIELD(temp_r2, volatile s8 *, 2))) {

    } else {
        var_r3 += 1;
        if ((s32) var_r3 >= 0x1F) {
            var_r3 = -1;
        } else {
            goto loop_1;
        }
    }
    if (var_r3 == -1) {
        return 1;
    }
    return 0;
}
