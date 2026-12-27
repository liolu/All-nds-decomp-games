#include "m2c.h"

M2C_UNK func_020447bc();                            /* extern */

void func_02044814(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x10) = 0U;
    func_020447bc();
}
