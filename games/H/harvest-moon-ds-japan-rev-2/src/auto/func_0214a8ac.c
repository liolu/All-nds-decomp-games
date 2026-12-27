/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_021455ac();       /* extern */

void func_0214a8ac(M2C_UNK arg0) {
    if (func_021455ac(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_021455ac(0xD, arg0, 0) != 0);
}
