/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020061f8();       /* extern */

void func_0200bd24(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_020061f8(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_020061f8(0xE, arg0, 0) != 0);
}
