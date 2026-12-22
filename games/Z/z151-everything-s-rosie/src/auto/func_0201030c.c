/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_02008a20();       /* extern */

void func_0201030c(M2C_UNK arg0) {
    if (func_02008a20(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_02008a20(0xD, arg0, 0) != 0);
}
