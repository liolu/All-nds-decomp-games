/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b6c84();                            /* extern */
s32 func_020b6d74(); /* extern */

void func_020b6ea4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_020b6d74() <= 0) {
        return;
    }
    do {
        func_020b6c84();
    } while (func_020b6d74(arg0, arg1, arg2, arg3) > 0);
}
