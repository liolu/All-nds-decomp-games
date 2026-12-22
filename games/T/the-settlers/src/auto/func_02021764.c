#include "m2c.h"

s32 func_0201d17c();                    /* extern */
M2C_UNK func_0201dc18();             /* extern */

void func_02021764(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    M2C_FIELD(arg0, s32 *, 0x18) = func_0201d17c(arg2, arg3);
    func_0201dc18(arg0, arg1);
    M2C_FIELD(arg0, s8 *, 0x12) = 0;
}
