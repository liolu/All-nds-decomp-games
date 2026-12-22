#include "m2c.h"

M2C_UNK func_0200dc40();                         /* extern */
M2C_UNK func_0200dcc4();                         /* extern */
M2C_UNK func_020178a4();                /* extern */
s32 func_0202ceec();                                /* extern */

void func_0202cdf8(s32 arg0, M2C_UNK arg1) {
    if (func_0202ceec() == 0) {
        return;
    }
    func_0200dc40(arg0 + 0xAC);
    func_020178a4(arg0, arg1);
    func_0200dcc4(arg0 + 0xAC);
}
