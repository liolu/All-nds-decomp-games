/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_0203d4dc();       /* extern */

void func_02043a70(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0203d4dc(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_0203d4dc(0xE, arg0, 0) != 0);
}
