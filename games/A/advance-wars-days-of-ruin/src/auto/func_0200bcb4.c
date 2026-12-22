#include "m2c.h"

M2C_UNK func_0200b6c8();            /* extern */
s32 func_02010ee8();                                /* extern */

void func_0200bcb4(M2C_UNK arg0) {
    M2C_UNK var_r1;

    if (func_02010ee8() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_0200b6c8(arg0, var_r1);
}
