#include "m2c.h"

M2C_UNK func_0203e504();                 /* extern */

void func_020aa4f8(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg1, s32 *, 4)   = arg2;
    M2C_FIELD(arg1, s32 *, 8)   = arg3;
    M2C_FIELD(arg1, s32 *, 0xC) = arg4;
    func_0203e504(M2C_FIELD(arg1, s32 *, 0), arg1 + 4);
}
