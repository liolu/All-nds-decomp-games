#include "m2c.h"

void *func_02091da8();                              /* extern */
s32 func_02091db4();                                /* extern */

s8 func_02091e50(void) {
    if (func_02091db4() == 2) {
        return 2;
    }
    return M2C_FIELD(func_02091da8(), s8 *, 0x4D);
}
