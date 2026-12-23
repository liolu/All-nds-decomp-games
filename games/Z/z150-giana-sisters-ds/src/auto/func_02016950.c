/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201680c();          /* extern */
s32 func_0201bd70();                                /* extern */
M2C_UNK func_0201bd7c();                            /* extern */

void func_02016950(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 != 1) {
        var_r4 = 0;
        if (func_0201bd70() != 0) {
            func_0201bd7c();
        }
    }
    func_0201680c(var_r4, 0, 0, 1);
}
