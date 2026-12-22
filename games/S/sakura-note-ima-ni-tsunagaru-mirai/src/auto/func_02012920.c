#include "m2c.h"

M2C_UNK func_0201238c();            /* extern */
s32 func_02016e0c();                                /* extern */

void func_02012920(M2C_UNK arg0) {
    M2C_UNK var_r1;

    if (func_02016e0c() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_0201238c(arg0, var_r1);
}
