#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_02004c58(); /* extern */

void func_02004b78(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_02004c58() <= 0) {
        return;
    }
    do {
        WaitByLoop(0x400);
    } while (func_02004c58(arg0, arg1, arg2, arg3) > 0);
}
