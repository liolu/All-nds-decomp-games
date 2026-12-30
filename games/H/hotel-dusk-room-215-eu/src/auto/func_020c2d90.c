/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020c2c60(); /* extern */

void func_020c2d90(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_020c2c60() <= 0) {
        return;
    }
    do {
        WaitByLoop(0x400);
    } while (func_020c2c60(arg0, arg1, arg2, arg3) > 0);
}
