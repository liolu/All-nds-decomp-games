#include "m2c.h"

M2C_UNK _Z24CleanInvalidateDataCachev();                            /* extern */
M2C_UNK func_0206df30();                            /* extern */

void func_02026f8c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        return;
    }
    func_0206df30();
    _Z24CleanInvalidateDataCachev();
    M2C_FIELD(arg0, s32 *, 0x54) = 1;
}
