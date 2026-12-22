#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_0200a30c();       /* extern */

void func_0200ffac(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0200a30c(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_0200a30c(0xE, arg0, 0) != 0);
}
