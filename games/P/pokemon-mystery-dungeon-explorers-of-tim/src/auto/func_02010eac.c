/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02010e44();                /* extern */

void func_02010eac(M2C_UNK arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_02010e44(arg0, (var_r5 * 6) + arg1);
        var_r5 += 1;
    } while (var_r5 < 4);
}
