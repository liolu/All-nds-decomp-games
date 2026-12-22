/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_02063710();       /* extern */

void func_0206afc8(M2C_UNK arg0) {
    if (func_02063710(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_02063710(0xD, arg0, 0) != 0);
}
