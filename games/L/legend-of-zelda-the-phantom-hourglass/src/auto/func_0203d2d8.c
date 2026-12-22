#include "m2c.h"

M2C_UNK func_0203cdc4();                            /* extern */

void func_0203d2d8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    func_0203cdc4();
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
