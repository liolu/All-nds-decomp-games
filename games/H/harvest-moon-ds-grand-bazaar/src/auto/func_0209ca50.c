#include "m2c.h"

M2C_UNK func_01ff83b0();                /* extern */
s32 func_0205a05c();                                /* extern */
s32 func_0205a0ec();                                /* extern */
M2C_UNK func_0208f3dc();                            /* extern */

void func_0209ca50(void) {
    if (func_0205a05c() == 2) {
        return;
    }
    func_01ff83b0(func_0205a0ec(), 1);
    func_0208f3dc();
}
