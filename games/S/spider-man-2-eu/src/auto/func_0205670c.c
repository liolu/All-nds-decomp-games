/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020564ec();                            /* extern */
s32 func_020565dc(); /* extern */

void func_0205670c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_020565dc() <= 0) {
        return;
    }
    do {
        func_020564ec();
    } while (func_020565dc(arg0, arg1, arg2, arg3) > 0);
}
