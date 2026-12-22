#include "m2c.h"

M2C_UNK func_0200bb24();            /* extern */
s32 func_0200feb0();                                /* extern */

void func_0200c130(M2C_UNK arg0) {
    M2C_UNK var_r1;

    if (func_0200feb0() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_0200bb24(arg0, var_r1);
}
