/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011ba4();                            /* extern */
M2C_UNK func_02017020();                            /* extern */
s32 func_020170ac();                                /* extern */
s32 func_02018e4c();                                /* extern */
s32 func_0201a694();                        /* extern */
s32 func_020271e4();                                /* extern */
s32 func_020271ec();                                /* extern */
s32 func_02027254();                                /* extern */

s32 func_0205bac0(void) {
    s32 var_r4;

    func_02017020();
    if (func_020170ac() != 2) {
        return 0;
    }
    if (func_0201a694(func_02018e4c(), 0x38) != 0) {
        return 0;
    }
    func_02011b48();
    func_02011ba4();
    if (func_020271e4() != 0) {
        return 0;
    }
    func_02011b48();
    func_02011ba4();
    var_r4 = func_020271ec();
    func_02011b48();
    func_02011ba4();
    if (func_02027254() == 0) {
        var_r4 = 1;
    }
    if (!(0xFFFE & var_r4)) {
        return 1;
    }
    return 0;
}
