#include "m2c.h"

s32 func_02097994();                                /* extern */
s32 func_020979bc();                                /* extern */
s32 func_02097bc8();                      /* extern */

s32 func_0209f1f0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u16 arg5) {
    if ((M2C_FIELD(arg0, u8 *, 0x3C) != 0) || (M2C_FIELD(arg0, u8 *, 0x3E) == 0)) {
        return 0;
    }
    if ((arg5 != 0xA) && (M2C_FIELD(arg0, u8 *, 0x3F) == 0)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    M2C_FIELD(arg0, s32 *, 0x64) = arg2;
    M2C_FIELD(arg0, s32 *, 0x68) = arg3;
    M2C_FIELD(arg0, s32 *, 0x6C) = arg4;
    M2C_FIELD(arg0, u8 *, 0x3C)  = 1U;
    if (M2C_FIELD(arg0, u8 *, 0x3F) == 0) {
        M2C_FIELD(arg0, s8 *, 0x57) = 1;
        func_02097994();
        return func_020979bc();
    }
    return func_02097bc8(func_02097994(), &arg5);
}
