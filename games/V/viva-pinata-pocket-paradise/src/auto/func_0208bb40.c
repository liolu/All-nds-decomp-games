/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
M2C_UNK func_02089f7c();                    /* extern */

void func_0208bb40(void) {
    WaitByLoop(1);
    func_02089f7c(1, 1);
}
