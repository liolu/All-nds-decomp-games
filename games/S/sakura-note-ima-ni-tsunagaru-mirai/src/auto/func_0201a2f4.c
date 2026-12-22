#include "m2c.h"

s32 func_02018cd4();                                /* extern */
M2C_UNK func_0201a10c();                     /* extern */

void func_0201a2f4(M2C_UNK arg0) {
    if (func_02018cd4() == 0) {
        return;
    }
    func_0201a10c(arg0);
}
