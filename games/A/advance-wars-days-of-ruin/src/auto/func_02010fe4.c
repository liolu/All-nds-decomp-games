#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_02009eb0();       /* extern */

void func_02010fe4(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02009eb0(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_02009eb0(0xE, arg0, 0) != 0);
}
