#include "m2c.h"

M2C_UNK func_02033e48();                            /* extern */

void func_020343e8(void *arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4, u16 arg5, s32 arg6) {
    func_02033e48();
    M2C_FIELD(arg0, s32 *, 0x28) = 2;
    M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
    M2C_FIELD(arg0, s16 *, 0x7A) = arg4;
    M2C_FIELD(arg0, s16 *, 0x84) = arg2;
    M2C_FIELD(arg0, s16 *, 0x86) = arg3;
    M2C_FIELD(arg0, s8 *, 0x3A)  = 0;
    M2C_FIELD(arg0, u16 *, 0x14) = arg5;
    M2C_FIELD(arg0, s32 *, 0x80) = arg6;
}
