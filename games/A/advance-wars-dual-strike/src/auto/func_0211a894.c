/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_021147d0();       /* extern */

void func_0211a894(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_021147d0(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_021147d0(0xE, arg0, 0) != 0);
}
