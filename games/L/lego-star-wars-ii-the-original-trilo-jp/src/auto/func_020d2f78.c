/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d2a2c();            /* extern */
s32 func_020d6314();                                /* extern */

void func_020d2f78(M2C_UNK arg0) {
    M2C_UNK var_r1;

    if (func_020d6314() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_020d2a2c(arg0, var_r1);
}
