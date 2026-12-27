#include "m2c.h"

M2C_UNK func_0208b78c();                            /* extern */
s32 func_0208c7cc();                                /* extern */

s32 func_02086f20(s32 arg0) {
    s32 var_r0;
    s32 var_r1;

    func_0208b78c();
    if (func_0208c7cc() != 0xA) {
        var_r0 = 0x50;
    } else {
        var_r0 = 0;
    }
    if (arg0 < 6) {
        var_r1 = 0x1E;
    } else {
        var_r1 = 0x3E;
    }
    return var_r0 + var_r1;
}
