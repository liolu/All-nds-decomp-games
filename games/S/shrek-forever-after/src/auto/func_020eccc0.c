/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
M2C_UNK func_020eabec();                    /* extern */

void func_020eccc0(void) {
    WaitByLoop(1);
    func_020eabec(1, 1);
}
