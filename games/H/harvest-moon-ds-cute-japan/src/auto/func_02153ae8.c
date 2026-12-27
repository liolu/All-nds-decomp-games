/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_0214e8d4();       /* extern */

void func_02153ae8(M2C_UNK arg0) {
    if (func_0214e8d4(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_0214e8d4(0xD, arg0, 0) != 0);
}
