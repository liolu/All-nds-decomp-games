#include "m2c.h"

s32 func_02080be0();                    /* extern */
s32 func_02081144();                    /* extern */
s32 func_02081160();                    /* extern */

s32 func_020816b8(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;

    var_r5 = 0xFF;
    var_r6 = 0;
loop_1:
    temp_r0 = func_02080be0(arg0, arg1);
    if ((func_02081144(arg0, var_r6 + temp_r0) == 0) && (func_02081160(arg0, var_r6 + temp_r0) == 0)) {
        var_r5 = var_r6 + temp_r0;
    } else {
        var_r6 += 1;
        if (var_r6 < 7) {
            goto loop_1;
        }
    }
    if (var_r5 == arg1) {
        return 1;
    }
    return 0;
}
