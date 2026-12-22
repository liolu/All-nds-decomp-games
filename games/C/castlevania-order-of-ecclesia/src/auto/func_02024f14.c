#include "m2c.h"

M2C_UNK func_02027230();                     /* extern */
s32 func_0202d834();                                /* extern */
M2C_UNK func_0209f89c();                            /* extern */

void func_02024f14(void) {
    func_0209f89c();
    if (func_0202d834() != 1) {
        return;
    }
    func_02027230(0);
    func_02027230(1);
}
