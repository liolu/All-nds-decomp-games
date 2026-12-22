#include "m2c.h"

void *func_02034658();                       /* extern */

s32 func_0204023c(s32 arg0, M2C_UNK arg1) {
    void *temp_r4;

    temp_r4 = func_02034658(arg1);
    return arg0 - (M2C_FIELD(temp_r4, s32 *, 0xC) - M2C_FIELD(func_02034658(0), s32 *, 0xC));
}
