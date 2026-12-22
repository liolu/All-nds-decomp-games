/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_02063710();       /* extern */

void func_02068fc0(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02063710(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_02063710(0xE, arg0, 0) != 0);
}
