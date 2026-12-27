#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020c707c();       /* extern */

void func_020b9080(M2C_UNK arg0) {
    if (func_020c707c(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_020c707c(0xD, arg0, 0) != 0);
}
