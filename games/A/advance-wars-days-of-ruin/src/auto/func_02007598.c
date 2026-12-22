#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_02004e60();            /* extern */

void func_02007598(void) {
    WaitByLoop(1);
    func_02004e60(1, 1);
}
