#include "m2c.h"

M2C_UNK func_020212b4(void *, s32);                 /* extern */
M2C_UNK func_020212c4(void *, s32);                 /* extern */

void func_0202e4e4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x50) = arg2;
    func_020212b4(arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0x4C));
    func_020212c4(arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0x50));
}
