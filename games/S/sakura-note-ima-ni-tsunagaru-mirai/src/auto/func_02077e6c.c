#include "m2c.h"

M2C_UNK func_02073a0c();                            /* extern */

void func_02077e6c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x420) == 0) {
        return;
    }
    func_02073a0c();
}
