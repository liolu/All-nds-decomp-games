/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_0214711c();       /* extern */

void func_0214c474(M2C_UNK arg0) {
    if (func_0214711c(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_0214711c(0xD, arg0, 0) != 0);
}
