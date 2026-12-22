#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020971d4();       /* extern */

void func_020a5bfc(M2C_UNK arg0) {
    if (func_020971d4(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_020971d4(0xD, arg0, 0) != 0);
}
