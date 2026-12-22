#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_02004684();            /* extern */

void func_02006c70(void) {
    WaitByLoop(1);
    func_02004684(1, 1);
}
