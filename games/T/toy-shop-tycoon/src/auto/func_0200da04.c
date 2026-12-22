#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_02008c84();       /* extern */

void func_0200da04(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02008c84(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_02008c84(0xE, arg0, 0) != 0);
}
