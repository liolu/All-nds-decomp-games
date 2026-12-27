#include "m2c.h"

s32 func_020b8c38();                                /* extern */
M2C_UNK func_020bb1ec();            /* extern */

void func_020bb7d8(M2C_UNK arg0) {
    M2C_UNK var_r1;

    if (func_020b8c38() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_020bb1ec(arg0, var_r1);
}
