/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205079c();                 /* extern */

void *func_0205075c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9,
                    s32 argA, s32 argB, s32 argC) {
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = arg2;
    M2C_FIELD(arg0, s32 *, 0x10) = arg4;
    M2C_FIELD(arg0, s32 *, 0x14) = arg5;
    M2C_FIELD(arg0, s32 *, 0x18) = arg6;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg7;
    M2C_FIELD(arg0, s32 *, 0x20) = arg8;
    M2C_FIELD(arg0, s32 *, 0x24) = arg9;
    M2C_FIELD(arg0, s32 *, 0x28) = argA;
    M2C_FIELD(arg0, s32 *, 0x2C) = argB;
    M2C_FIELD(arg0, s32 *, 0x30) = argC;
    func_0205079c(arg0 + 8, arg3);
    return arg0;
}
