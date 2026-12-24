#include "m2c.h"

s32 func_0201bbac();                                /* extern */
M2C_UNK func_0201bbdc(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_0201bc9c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_0201bb74(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    if (arg2 != 0) {
        func_0201bbdc(arg0, func_0201bbac(), arg3);
        return;
    }
    func_0201bc9c(arg0, arg1, arg3);
}
