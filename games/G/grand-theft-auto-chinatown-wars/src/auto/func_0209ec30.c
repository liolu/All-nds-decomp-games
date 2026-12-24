/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209e6c4();
extern M2C_UNK data_02161ce0;

s32 func_0209ec30(s32 arg0, s32 arg1, s32 arg2, void *arg3, s16 arg4, u8 arg5, u8 arg6) {
    func_0209e6c4(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02161ce0;
    M2C_FIELD(arg0, s32 *, 8)      = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) M2C_FIELD(arg3, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x14)   = arg2;
    M2C_FIELD(arg0, s16 *, 0x18)   = (s16) arg4;
    M2C_FIELD(arg0, u8 *, 0x1A)    = (u8) arg5;
    M2C_FIELD(arg0, u8 *, 0x1B)    = (u8) arg6;
    return arg0;
}
