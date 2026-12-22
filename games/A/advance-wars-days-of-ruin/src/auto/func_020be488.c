#include "m2c.h"

M2C_UNK func_02076198();                            /* extern */
M2C_UNK func_020be188();                         /* extern */
M2C_UNK func_020be1dc();                            /* extern */
M2C_UNK func_020be2f8();                            /* extern */
s32 func_020e34bc();                         /* extern */

void func_020be488(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    func_020be1dc();
    if (arg0 != 4) {
        var_r4 = func_020e34bc(0x6000);
        func_020be2f8();
    }
    func_02076198();
    func_020be188(var_r4);
}
