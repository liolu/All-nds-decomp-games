/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02143b3c();                            /* extern */
s32 func_02143c4c(); /* extern */

void func_02143d7c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_02143c4c() <= 0) {
        return;
    }
    do {
        func_02143b3c();
    } while (func_02143c4c(arg0, arg1, arg2, arg3) > 0);
}
