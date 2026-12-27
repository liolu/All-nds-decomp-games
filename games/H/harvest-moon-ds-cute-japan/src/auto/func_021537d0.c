/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_0214e8d4();       /* extern */

void func_021537d0(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0214e8d4(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_0214e8d4(0xE, arg0, 0) != 0);
}
