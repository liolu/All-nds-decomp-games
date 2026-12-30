#include "m2c.h"

M2C_UNK func_02004f48();                         /* extern */

void func_0205dc9c(void *arg0) {
    func_02004f48(M2C_FIELD(arg0, s32 *, 0x11C));
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
}
