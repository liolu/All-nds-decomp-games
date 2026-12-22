/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020d14f0();       /* extern */

void func_020d63b8(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_020d14f0(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_020d14f0(0xE, arg0, 0) != 0);
}
