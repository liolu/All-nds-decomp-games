/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 *func_020d89e8();                   /* extern */

void func_020d8ad0(M2C_UNK arg0) {
    s32 *temp_r0;
    s32 var_r5;

    var_r5 = 0;
    do {
        temp_r0 = func_020d89e8(arg0, var_r5);
        var_r5 += 1;
        *temp_r0 = 0;
    } while (var_r5 < 5);
}
