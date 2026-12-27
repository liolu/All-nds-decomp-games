/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020320ec();                    /* extern */
M2C_UNK func_0203253c();           /* extern */

void func_0203276c(M2C_UNK arg0) {
    s32 temp_r2;
    s32 var_r4;

    var_r4 = 0;
    do {
        temp_r2 = func_020320ec(arg0, var_r4);
        if (var_r4 > 1) {
            func_0203253c(arg0, var_r4, temp_r2);
        }
        var_r4 += 1;
    } while (var_r4 < 0xA);
}
