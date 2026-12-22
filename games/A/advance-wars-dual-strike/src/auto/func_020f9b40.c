/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020f9cfc(); /* extern */
M2C_UNK func_020f9db4(); /* extern */
M2C_UNK func_020f9df4();                            /* extern */
s32 func_020fac60();                                /* extern */

void func_020f9b40(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_020f9df4();
    func_020f9db4(arg0, arg1, arg2, arg3);
    if (func_020fac60() == 0) {
        return;
    }
    func_020f9cfc(arg0, arg1, arg2, arg3);
}
