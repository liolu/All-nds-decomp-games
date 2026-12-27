#include "m2c.h"

M2C_UNK func_020f5ca8();                            /* extern */

void func_020f5df0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        return;
    }
    func_020f5ca8(arg0);
}
