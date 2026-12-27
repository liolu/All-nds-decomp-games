#include "m2c.h"

void *func_020903ac();         /* extern */
s32 func_02090f08();                                /* extern */

s32 func_020a95fc(s32 arg0, s32 arg1) {
    s32 var_r8;
    s32 var_r9;

    var_r8 = 0;
    var_r9 = 0;
    do {
        func_020903ac(1, 0, var_r9);
        if ((func_02090f08() == 0) && (arg1 == M2C_FIELD(func_020903ac(1, 0, var_r9), s16 *, 4))) {
            var_r8 += 1;
        }
        var_r9 += 1;
    } while (var_r9 < 4);
    return var_r8;
}
