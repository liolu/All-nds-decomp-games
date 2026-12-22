#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_02009eb0();       /* extern */

void func_02018ea4(M2C_UNK arg0) {
    if (func_02009eb0(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_02009eb0(0xD, arg0, 0) != 0);
}
