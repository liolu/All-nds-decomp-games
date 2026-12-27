#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_0201a058();       /* extern */

void func_0201e80c(M2C_UNK arg0) {
    if (func_0201a058(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_0201a058(0xD, arg0, 0) != 0);
}
