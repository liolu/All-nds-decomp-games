/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_02008b38();       /* extern */

void func_02018c90(M2C_UNK arg0) {
    if (func_02008b38(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_02008b38(0xD, arg0, 0) != 0);
}
