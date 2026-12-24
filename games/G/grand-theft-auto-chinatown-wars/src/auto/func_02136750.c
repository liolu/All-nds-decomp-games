/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
M2C_UNK func_02134af4();                    /* extern */

void func_02136750(void) {
    WaitByLoop(1);
    func_02134af4(1, 1);
}
