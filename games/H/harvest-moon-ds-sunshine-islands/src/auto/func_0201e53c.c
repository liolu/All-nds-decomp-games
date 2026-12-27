#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_0201a058();       /* extern */

void func_0201e53c(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0201a058(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_0201a058(0xE, arg0, 0) != 0);
}
