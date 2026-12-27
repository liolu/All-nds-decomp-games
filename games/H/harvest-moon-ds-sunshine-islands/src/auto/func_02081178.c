#include "m2c.h"

M2C_UNK func_02080be0();                            /* extern */
s32 func_02080dc0();                    /* extern */
s32 func_02081160();                    /* extern */

s32 func_02081178(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg1;
    func_02080be0();
    var_r4 = 0;
loop_1:
    if ((func_02080dc0(arg0, var_r5) != 0) && (func_02081160(arg0, var_r5) == 0)) {
        return 0;
    }
    var_r4 += 1;
    var_r5 += 1;
    if (var_r4 >= 7) {
        return 1;
    }
    goto loop_1;
}
