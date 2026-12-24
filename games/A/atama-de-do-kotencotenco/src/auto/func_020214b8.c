#include "m2c.h"

M2C_UNK func_02021288(void *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void func_020214b8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_02021288(arg0 + 0x30, arg1, arg2, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0x64), arg3);
}
