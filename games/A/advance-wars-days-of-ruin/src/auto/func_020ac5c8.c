#include "m2c.h"

M2C_UNK func_01ffaa6c();                            /* extern */

void func_020ac5c8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
        return;
    }
    func_01ffaa6c();
}
