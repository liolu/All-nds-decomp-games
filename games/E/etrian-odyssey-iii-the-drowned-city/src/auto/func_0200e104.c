/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020076f4();       /* extern */

void func_0200e104(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_020076f4(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_020076f4(0xE, arg0, 0) != 0);
}
