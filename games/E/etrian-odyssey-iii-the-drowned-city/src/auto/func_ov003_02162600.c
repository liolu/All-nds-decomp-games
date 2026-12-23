/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020ae008();                     /* extern */

void func_ov003_02162600(void) {
    u8 var_r5;

    var_r5 = 0;
    do {
        func_020ae008(var_r5, 0);
        var_r5 += 1;
    } while ((u32) var_r5 < 4U);
}
