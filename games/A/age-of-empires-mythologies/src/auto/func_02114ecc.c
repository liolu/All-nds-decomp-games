/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
M2C_UNK func_02113348();                    /* extern */

void func_02114ecc(void) {
    WaitByLoop(1);
    func_02113348(1, 1);
}
