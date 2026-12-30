/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020c5124();       /* extern */

void func_020cbb04(M2C_UNK arg0) {
    if (func_020c5124(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_020c5124(0xD, arg0, 0) != 0);
}
