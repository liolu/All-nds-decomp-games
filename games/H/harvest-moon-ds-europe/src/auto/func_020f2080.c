#include "m2c.h"

M2C_UNK func_020bf294(s32);                         /* extern */

void func_020f2080(void *arg0) {
    func_020bf294(M2C_FIELD(arg0, s32 *, 0x2C));
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x30)  = 1;
}
