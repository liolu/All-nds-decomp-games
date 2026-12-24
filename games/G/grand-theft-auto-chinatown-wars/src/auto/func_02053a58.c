/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053420();
extern M2C_UNK data_0215e5bc;

s32 func_02053a58(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7, u8 arg8) {

    func_02053420(arg0, arg1, arg2, arg3, arg4, arg5, arg6, (s32) arg8);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e5bc;
    M2C_FIELD(arg0, s32 *, 0x88)   = 0;
    M2C_FIELD(arg0, s8 *, 0x8C)    = 0;
    M2C_FIELD(arg0, u8 *, 0x8D)    = (u8) arg7;
    M2C_FIELD(arg0, s8 *, 0x8E)    = 1;
    return arg0;
}
