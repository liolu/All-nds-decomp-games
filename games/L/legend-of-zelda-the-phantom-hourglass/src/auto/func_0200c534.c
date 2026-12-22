#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_0200c614(); /* extern */

void func_0200c534(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_0200c614() <= 0) {
        return;
    }
    do {
        WaitByLoop(0x400);
    } while (func_0200c614(arg0, arg1, arg2, arg3) > 0);
}
