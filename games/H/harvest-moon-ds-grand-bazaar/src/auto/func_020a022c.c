#include "m2c.h"

M2C_UNK func_01ff8444();                /* extern */
M2C_UNK func_0205a06c();                     /* extern */
s32 func_0205a0ec();                                /* extern */
M2C_UNK func_0208f358();                            /* extern */

void func_020a022c(void) {
    func_0208f358();
    func_0205a06c(3);
    func_01ff8444(func_0205a0ec(), 2);
}
