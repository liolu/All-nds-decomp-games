#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_02092a88(); /* extern */

void func_020929a8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_02092a88() <= 0) {
        return;
    }
    do {
        WaitByLoop(0x400);
    } while (func_02092a88(arg0, arg1, arg2, arg3) > 0);
}
