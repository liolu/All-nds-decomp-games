/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020d14f0();       /* extern */

void func_020ddb20(M2C_UNK arg0) {
    if (func_020d14f0(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_020d14f0(0xD, arg0, 0) != 0);
}
