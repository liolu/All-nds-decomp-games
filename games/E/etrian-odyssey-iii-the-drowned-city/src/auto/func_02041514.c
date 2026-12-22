/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204029c();                     /* extern */
M2C_UNK func_0204a7b4();                /* extern */

void func_02041514(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    u8 var_r4;

    var_r4 = 0;
    do {
        temp_r0 = func_0204029c(arg0, var_r4);
        if (temp_r0 != 0) {
            func_0204a7b4(temp_r0 + 8, arg1);
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 7U);
}
