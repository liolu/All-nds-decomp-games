#include "m2c.h"

M2C_UNK func_02034a7c();          /* extern */

void func_020a6c3c(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg1 * 0x10)), s32 *, 0x74) = arg2;
    func_02034a7c(M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x64), arg2, 0xFFFF, 0xFFFF);
}
