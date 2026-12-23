/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
M2C_UNK func_020554a0();                    /* extern */

void func_02057160(void) {
    WaitByLoop(1);
    func_020554a0(1, 1);
}
