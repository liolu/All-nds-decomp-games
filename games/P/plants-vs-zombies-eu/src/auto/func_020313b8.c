/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02007b6c();                    /* extern */
M2C_UNK func_02008950();   /* extern */
s32 func_02008984();                /* extern */

void func_020313b8(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_02008984(arg2, arg3)) {
        func_02008950(arg2, arg3, 0);
    }
    func_02007b6c(arg0, arg0 + arg1);
}
