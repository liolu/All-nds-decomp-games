/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02055128();
s32 func_02052f40();
extern M2C_UNK data_0215e254;
extern M2C_UNK data_021e1a3c;

s32 func_02055374(s32 arg0, s32 arg1, s8 arg2, s32 arg3, s32 arg4, u8 arg5) {
    func_02055128(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e254;
    M2C_FIELD(arg0, s32 *, 4)      = 1;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s8 *, 0xC)     = arg2;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg4;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg3;
    M2C_FIELD(arg0, u8 *, 0x18)    = (u8) arg5;
    M2C_FIELD(arg0, s32 *, 0x20)   = func_02052f40((s32) &data_021e1a3c);
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg1;
    return arg0;
}
