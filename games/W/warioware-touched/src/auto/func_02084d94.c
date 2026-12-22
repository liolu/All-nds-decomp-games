/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_0207ef1c();       /* extern */

void func_02084d94(M2C_UNK arg0) {
    if (func_0207ef1c(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_0207ef1c(0xD, arg0, 0) != 0);
}
