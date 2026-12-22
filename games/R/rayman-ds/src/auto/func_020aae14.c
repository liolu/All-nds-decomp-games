/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020a82bc();       /* extern */

void func_020aae14(M2C_UNK arg0) {
    if (func_020a82bc(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_020a82bc(0xD, arg0, 0) != 0);
}
