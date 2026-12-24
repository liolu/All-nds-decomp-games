/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
s32 func_02009124();       /* extern */

void func_020182f8(M2C_UNK arg0) {
    if (func_02009124(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(1);
    } while (func_02009124(0xD, arg0, 0) != 0);
}
