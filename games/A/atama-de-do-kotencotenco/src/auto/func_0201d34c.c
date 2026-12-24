#include "m2c.h"

M2C_UNK func_0201d77c(void *, M2C_UNK);             /* extern */
M2C_UNK func_0201e854(void *, s32, s32);            /* extern */

void func_0201d34c(void *arg0, s32 arg1, M2C_UNK arg2) {
    func_0201e854(arg0 + 0x2C, M2C_FIELD(arg0, s32 *, 0x50), arg1 << 0xD);
    func_0201d77c(arg0 + 0x44, arg2);
}
