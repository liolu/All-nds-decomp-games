/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020c5884();       /* extern */

void func_020cc6d0(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_020c5884(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_020c5884(0xE, arg0, 0) != 0);
}
