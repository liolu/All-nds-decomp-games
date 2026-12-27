#include "m2c.h"

M2C_UNK func_020b1df8(s32);                         /* extern */

void func_020e44f8(void *arg0) {
    func_020b1df8(M2C_FIELD(arg0, s32 *, 0x2C));
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x30)  = 1;
}
