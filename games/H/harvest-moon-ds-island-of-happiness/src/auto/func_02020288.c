#include "m2c.h"

M2C_UNK func_0201fc8c();            /* extern */
s32 func_02025594();                                /* extern */

void func_02020288(M2C_UNK arg0) {
    M2C_UNK var_r1;

    if (func_02025594() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_0201fc8c(arg0, var_r1);
}
