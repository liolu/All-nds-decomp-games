/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020b96a0();       /* extern */

void func_020be40c(M2C_UNK arg0) {
    if (func_020b96a0(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_020b96a0(0xD, arg0, 0) != 0);
}
