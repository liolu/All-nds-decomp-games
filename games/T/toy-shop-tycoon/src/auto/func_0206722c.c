#include "m2c.h"

M2C_UNK func_02066d74();       /* extern */
M2C_UNK func_02066ea4();   /* extern */
s32 func_02066fb4();                                /* extern */

void func_0206722c(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg1 != 0) {
        func_02066d74(func_02066fb4(), arg2, arg3);
        return;
    }
    func_02066ea4(arg0, arg2, arg3);
}
