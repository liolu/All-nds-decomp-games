#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_02041718();            /* extern */

void func_02043604(void) {
    WaitByLoop(1);
    func_02041718(1, 1);
}
