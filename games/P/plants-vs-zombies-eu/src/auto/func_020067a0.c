/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_02003bf8();            /* extern */

void func_020067a0(void) {
    WaitByLoop(1);
    func_02003bf8(1, 1);
}
