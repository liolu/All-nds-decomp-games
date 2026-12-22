/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201c8d4();                         /* extern */
M2C_UNK func_0201cb14();                            /* extern */

void func_0201cb3c(void) {
    u32 var_r4;

    func_0201cb14();
    var_r4 = 0;
    do {
        func_0201c8d4(var_r4);
        var_r4 += 1;
    } while (var_r4 < 0xCU);
}
