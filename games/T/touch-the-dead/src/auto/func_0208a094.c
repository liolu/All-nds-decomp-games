/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
M2C_UNK func_02088490();                    /* extern */

void func_0208a094(void) {
    WaitByLoop(1);
    func_02088490(1, 1);
}
