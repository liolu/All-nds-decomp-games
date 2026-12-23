/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
M2C_UNK func_02019ac4();                    /* extern */

void func_0201b9b4(void) {
    WaitByLoop(1);
    func_02019ac4(1, 1);
}
