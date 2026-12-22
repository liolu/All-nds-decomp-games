#include "m2c.h"

M2C_UNK func_02073a0c();                            /* extern */

void func_020770e0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        return;
    }
    func_02073a0c();
}
