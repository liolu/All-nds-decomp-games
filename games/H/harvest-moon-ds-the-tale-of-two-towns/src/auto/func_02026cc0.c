/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_02026da0(); /* extern */

void func_02026cc0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_02026da0() <= 0) {
        return;
    }
    do {
        WaitByLoop(0x400);
    } while (func_02026da0(arg0, arg1, arg2, arg3) > 0);
}
