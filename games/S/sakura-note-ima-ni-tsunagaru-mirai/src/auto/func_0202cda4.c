#include "m2c.h"

M2C_UNK func_0200dc40();                         /* extern */
M2C_UNK func_0200dcc4();                         /* extern */
M2C_UNK func_0201779c();                /* extern */
s32 func_0202f6e4(); /* extern */
extern M2C_UNK func_0202cd54;

s32 func_0202cda4(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_0202f6e4(arg0 + 0xC, &func_0202cd54, arg1, 0);
    func_0200dc40(arg0 + 0xAC);
    if (temp_r4 != 0) {
        func_0201779c(arg0, arg1);
    }
    func_0200dcc4(arg0 + 0xAC);
    return temp_r4;
}
