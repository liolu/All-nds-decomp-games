#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_0200a30c();       /* extern */

void func_02015300(M2C_UNK arg0) {
    if (func_0200a30c(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_0200a30c(0xD, arg0, 0) != 0);
}
