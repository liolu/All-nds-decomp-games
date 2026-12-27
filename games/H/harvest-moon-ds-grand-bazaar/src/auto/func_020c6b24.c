#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_020c4434();            /* extern */

void func_020c6b24(void) {
    WaitByLoop(1);
    func_020c4434(1, 1);
}
