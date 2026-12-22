/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020ccfb0(); /* extern */

void func_020cced0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_020ccfb0() <= 0) {
        return;
    }
    do {
        WaitByLoop(0x400);
    } while (func_020ccfb0(arg0, arg1, arg2, arg3) > 0);
}
