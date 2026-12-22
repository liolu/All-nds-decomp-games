#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_020060e4();            /* extern */

void func_02008c04(void) {
    WaitByLoop(1);
    func_020060e4(1, 1);
}
