#include "m2c.h"

s32 func_0201e440();                                /* extern */
M2C_UNK func_020aeb70();            /* extern */

void func_020af114(M2C_UNK arg0) {
    M2C_UNK var_r1;

    if (func_0201e440() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_020aeb70(arg0, var_r1);
}
