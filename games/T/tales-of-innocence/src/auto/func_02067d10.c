/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */

void func_02067d10(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    if (arg2 != 0) {
        var_r4 = 0x106;
    } else {
        var_r4 = 0x60;
    }
    func_02011b48();
    func_02011d10(func_02011b80(), 0x19, arg1 + (arg0 << 5), var_r4 << 5, 0x20);
}
