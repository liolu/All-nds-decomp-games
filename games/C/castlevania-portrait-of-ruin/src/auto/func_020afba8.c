/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_020a00a4();       /* extern */

void func_020afba8(M2C_UNK arg0) {
    if (func_020a00a4(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_020a00a4(0xD, arg0, 0) != 0);
}
