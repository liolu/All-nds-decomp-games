/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_02046e80();                   /* extern */

void func_02041c88(s32 arg0) {
    if (func_02046e80(0xD, arg0, 0) != 0) {
        do {
            WaitByLoop(1);
        } while (func_02046e80(0xD, arg0, 0) != 0);
    }
}
