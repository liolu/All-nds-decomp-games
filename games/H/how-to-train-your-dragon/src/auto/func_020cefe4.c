/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
M2C_UNK func_020cd4c8();                    /* extern */

void func_020cefe4(void) {
    WaitByLoop(1);
    func_020cd4c8(1, 1);
}
