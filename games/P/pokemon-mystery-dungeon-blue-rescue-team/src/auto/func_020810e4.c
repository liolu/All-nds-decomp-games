/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_02079bec();       /* extern */

void func_020810e4(M2C_UNK arg0) {
    if (func_02079bec(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_02079bec(0xD, arg0, 0) != 0);
}
