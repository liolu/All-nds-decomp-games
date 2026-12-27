#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_0201e474();       /* extern */

void func_0202d530(M2C_UNK arg0) {
    if (func_0201e474(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_0201e474(0xD, arg0, 0) != 0);
}
