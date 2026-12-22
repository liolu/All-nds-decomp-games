/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020f9c6c(); /* extern */
M2C_UNK func_020f9d74(); /* extern */
M2C_UNK func_020fa228();                            /* extern */
s32 func_020fac60();                                /* extern */

void func_020f9ba4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_020fa228();
    func_020f9d74(arg0, arg1, arg2, arg3);
    if (func_020fac60() == 0) {
        return;
    }
    func_020f9c6c(arg0, arg1, arg2, arg3);
}
