/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a5f4c();                            /* extern */
s32 func_020a603c(); /* extern */

void func_020a616c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_020a603c() <= 0) {
        return;
    }
    do {
        func_020a5f4c();
    } while (func_020a603c(arg0, arg1, arg2, arg3) > 0);
}
