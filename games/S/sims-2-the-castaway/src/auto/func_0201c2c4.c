#include "m2c.h"

M2C_UNK func_0201c2d8();                            /* extern */

void func_0201c2c4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x11C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x120) = arg2;
    func_0201c2d8();
}
