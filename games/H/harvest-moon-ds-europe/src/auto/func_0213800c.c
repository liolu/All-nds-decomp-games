#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_021380ec(); /* extern */

void func_0213800c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_021380ec() <= 0) {
        return;
    }
    do {
        WaitByLoop(0x400);
    } while (func_021380ec(arg0, arg1, arg2, arg3) > 0);
}
