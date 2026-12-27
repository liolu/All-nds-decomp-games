/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_021455ac();       /* extern */

void func_0214a594(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_021455ac(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_021455ac(0xE, arg0, 0) != 0);
}
