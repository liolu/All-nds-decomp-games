/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_02009124();       /* extern */

void func_0200e9c4(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02009124(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_02009124(0xE, arg0, 0) != 0);
}
