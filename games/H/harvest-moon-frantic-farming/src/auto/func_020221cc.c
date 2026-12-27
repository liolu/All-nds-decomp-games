#include "m2c.h"

s32 func_0201fe84();                                /* extern */
M2C_UNK func_02021c80();            /* extern */

void func_020221cc(M2C_UNK arg0) {
    M2C_UNK var_r1;

    if (func_0201fe84() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_02021c80(arg0, var_r1);
}
