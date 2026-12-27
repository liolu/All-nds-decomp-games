#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_02045334();       /* extern */

void func_0205168c(M2C_UNK arg0) {
    if (func_02045334(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_02045334(0xD, arg0, 0) != 0);
}
