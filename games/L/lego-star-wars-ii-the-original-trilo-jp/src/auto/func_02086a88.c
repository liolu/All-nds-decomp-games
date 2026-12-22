/* compiler: 2.0/base */
#include "m2c.h"

s32 func_02085fd8();                     /* extern */
s32 func_02086084();                     /* extern */
M2C_UNK func_020860a8();            /* extern */

void func_02086a88(M2C_UNK arg0) {
    u8 var_r5;

    var_r5 = 0;
    do {
        if ((func_02085fd8(arg0, var_r5) == 0) && (func_02086084(arg0, var_r5) != 0)) {
            func_020860a8(arg0, var_r5, 0);
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 0x1DU);
}
