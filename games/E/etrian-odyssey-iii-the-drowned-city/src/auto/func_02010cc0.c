/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020076f4();       /* extern */

void func_02010cc0(M2C_UNK arg0) {
    if (func_020076f4(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_020076f4(0xD, arg0, 0) != 0);
}
