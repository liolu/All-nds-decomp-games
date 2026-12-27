#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020c4a44(); /* extern */

void func_020c4964(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_020c4a44() <= 0) {
        return;
    }
    do {
        WaitByLoop(0x400);
    } while (func_020c4a44(arg0, arg1, arg2, arg3) > 0);
}
