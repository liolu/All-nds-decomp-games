/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201cacc();                /* extern */

void func_0201cb14(void) {
    u32 var_r5;

    var_r5 = 0;
    do {
        func_0201cacc(var_r5, 0xFF);
        var_r5 += 1;
    } while (var_r5 < 0xCU);
}
