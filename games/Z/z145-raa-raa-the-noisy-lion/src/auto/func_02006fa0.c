/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_02004348();            /* extern */

void func_02006fa0(void) {
    WaitByLoop(1);
    func_02004348(1, 1);
}
