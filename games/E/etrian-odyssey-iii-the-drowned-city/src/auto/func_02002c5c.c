/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_02002d3c(); /* extern */

void func_02002c5c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_02002d3c() <= 0) {
        return;
    }
    do {
        WaitByLoop(0x400);
    } while (func_02002d3c(arg0, arg1, arg2, arg3) > 0);
}
