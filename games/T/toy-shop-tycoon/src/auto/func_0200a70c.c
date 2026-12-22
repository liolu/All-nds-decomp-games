#include "m2c.h"

M2C_UNK func_0200a1c0();            /* extern */
s32 func_0200d908();                                /* extern */

void func_0200a70c(M2C_UNK arg0) {
    M2C_UNK var_r1;

    if (func_0200d908() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_0200a1c0(arg0, var_r1);
}
