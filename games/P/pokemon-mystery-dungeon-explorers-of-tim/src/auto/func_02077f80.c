/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_02070d50();       /* extern */

void func_02077f80(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02070d50(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_02070d50(0xE, arg0, 0) != 0);
}
