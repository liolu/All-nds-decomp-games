/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_021147d0();       /* extern */

void func_02122414(M2C_UNK arg0) {
    if (func_021147d0(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_021147d0(0xD, arg0, 0) != 0);
}
