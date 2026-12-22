/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020a82bc();       /* extern */

void func_020aabec(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_020a82bc(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_020a82bc(0xE, arg0, 0) != 0);
}
