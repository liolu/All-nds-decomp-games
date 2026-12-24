#include "m2c.h"

M2C_UNK func_0209088c();                            /* extern */

void func_02090818(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    func_0209088c();
}
