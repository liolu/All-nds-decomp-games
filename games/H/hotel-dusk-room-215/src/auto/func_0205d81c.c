#include "m2c.h"

M2C_UNK func_02004f60();                         /* extern */

void func_0205d81c(void *arg0) {
    func_02004f60(M2C_FIELD(arg0, s32 *, 0x11C));
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
}
