/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020061f8();       /* extern */

void func_0200bf9c(M2C_UNK arg0) {
    if (func_020061f8(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_020061f8(0xD, arg0, 0) != 0);
}
