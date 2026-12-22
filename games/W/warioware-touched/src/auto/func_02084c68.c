/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_0207ef1c();       /* extern */

void func_02084c68(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0207ef1c(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_0207ef1c(0xE, arg0, 0) != 0);
}
