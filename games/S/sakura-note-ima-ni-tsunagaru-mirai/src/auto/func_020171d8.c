#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_02010e50();       /* extern */

void func_020171d8(M2C_UNK arg0) {
    if (func_02010e50(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_02010e50(0xD, arg0, 0) != 0);
}
