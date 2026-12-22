#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020971d4();       /* extern */

void func_0209dd90(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_020971d4(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_020971d4(0xE, arg0, 0) != 0);
}
