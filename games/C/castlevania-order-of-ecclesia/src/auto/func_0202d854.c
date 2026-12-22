#include "m2c.h"

M2C_UNK func_02006f8c();                /* extern */
M2C_UNK func_02008238(); /* extern */
s32 func_02027c9c();                /* extern */
extern s32 data_0211f108;

s32 func_0202d854(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0       = func_02027c9c(arg0, 1);
    data_0211f108 = temp_r0;
    if (temp_r0 == 0) {
        return 0;
    }
    func_02006f8c(temp_r0, arg0);
    func_02008238(3, data_0211f108, 0, arg0);
    return 1;
}
