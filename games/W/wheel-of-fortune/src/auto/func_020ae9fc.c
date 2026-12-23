/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
M2C_UNK func_020acbb4();                    /* extern */

void func_020ae9fc(void) {
    WaitByLoop(1);
    func_020acbb4(1, 1);
}
