#include "m2c.h"

M2C_UNK func_0202e108(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0202e0c4(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg4;
    M2C_FIELD(arg0, s32 *, 0x24) = arg5;
    M2C_FIELD(arg0, s32 *, 0x28) = arg6;
    func_0202e108(arg0, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 4) = 1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
