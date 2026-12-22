/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201bf54();                         /* extern */
M2C_UNK func_02092138();                            /* extern */

void func_0201bf30(void) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_0201bf54(var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x1B);
    func_02092138();
}
