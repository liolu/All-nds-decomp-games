#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020c707c();       /* extern */

void func_020b8d34(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_020c707c(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_020c707c(0xE, arg0, 0) != 0);
}
