/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02038ec8();                            /* extern */
s32 func_02038fd8(); /* extern */

void func_02039108(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_02038fd8() <= 0) {
        return;
    }
    do {
        func_02038ec8();
    } while (func_02038fd8(arg0, arg1, arg2, arg3) > 0);
}
