#include "m2c.h"

M2C_UNK func_0208a6f0();        /* extern */
s32 func_020997d0();                                /* extern */

void func_0208a6bc(M2C_UNK arg0, M2C_UNK arg1, u8 arg2) {
    u8 var_r4;

    var_r4 = arg2;
    if (func_020997d0() != 0) {
        var_r4 |= 8;
    }
    func_0208a6f0(arg0, arg1, var_r4);
}
