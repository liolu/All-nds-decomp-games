#include "m2c.h"

M2C_UNK func_02007cfc();                    /* extern */
M2C_UNK func_02008878();                         /* extern */
M2C_UNK func_020624c4();       /* extern */

void func_02062574(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_020624c4(arg0, arg2, arg3);
    func_02007cfc(arg0, arg0 + arg1);
    func_02008878(arg0);
}
