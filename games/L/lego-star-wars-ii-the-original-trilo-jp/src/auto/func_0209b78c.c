/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020728d4();                                /* extern */
s32 func_0209b8b8();                     /* extern */

u8 func_0209b78c(M2C_UNK arg0) {
    s32 temp_r4;
    u8 var_r5;
    u8 var_r6;

    var_r5 = 0;
    var_r6 = 1;
    if (func_020728d4() > 1) {
        do {
            temp_r4 = func_0209b8b8(arg0, var_r6);
            if (temp_r4 > func_0209b8b8(arg0, var_r5)) {
                var_r5 = var_r6;
            }
            var_r6 += 1;
        } while ((s32) var_r6 < func_020728d4());
    }
    return var_r5;
}
