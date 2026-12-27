/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02120610();                    /* extern */
M2C_UNK func_0212fa3c(); /* extern */

void func_021071fc(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0212fa3c(arg1, arg2, 0xE7, 5, 1);
    if (func_02120610(M2C_FIELD(arg0, s32 *, 0x1E0), 0) == 0) {
        return;
    }
    func_0212fa3c(arg1, arg2, 0xE7, 5, 0);
}
