#include "m2c.h"

M2C_UNK func_02067be8();    /* extern */

void func_0204626c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x15) = 0;
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
    func_02067be8(0, arg0 + 0x18, 0x10);
    func_02067be8(0, arg0 + 0x28, 0x20);
}
