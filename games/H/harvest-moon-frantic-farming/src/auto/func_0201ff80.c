#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_0202d158();       /* extern */

void func_0201ff80(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0202d158(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_0202d158(0xE, arg0, 0) != 0);
}
