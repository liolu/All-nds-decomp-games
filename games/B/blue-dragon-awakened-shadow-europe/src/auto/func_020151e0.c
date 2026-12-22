#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_0200b27c();       /* extern */

void func_020151e0(M2C_UNK arg0) {
    if (func_0200b27c(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_0200b27c(0xD, arg0, 0) != 0);
}
