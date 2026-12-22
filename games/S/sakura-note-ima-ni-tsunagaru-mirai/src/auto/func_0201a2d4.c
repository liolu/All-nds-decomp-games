#include "m2c.h"

s32 func_02018b20();                                /* extern */
M2C_UNK func_0201a10c();                     /* extern */

void func_0201a2d4(M2C_UNK arg0) {
    if (func_02018b20() == 0) {
        return;
    }
    func_0201a10c(arg0);
}
