/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bdca4();                    /* extern */
s32 func_020beb28();                /* extern */
M2C_UNK func_020beb70();   /* extern */

void func_020e6530(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_020beb28(arg2, arg3)) {
        func_020beb70(arg2, arg3, 0);
    }
    func_020bdca4(arg0, arg0 + arg1);
}
