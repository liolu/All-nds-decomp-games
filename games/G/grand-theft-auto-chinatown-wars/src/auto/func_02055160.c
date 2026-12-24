/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02055128();
void func_020550d0();
extern M2C_UNK data_0215e270;

s32 func_02055160(s32 arg0, s8 arg1, s8 arg2, u8 arg3, s32 arg4, u8 arg5, u8 arg6) {
    func_02055128(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e270;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s8 *, 8)       = arg1;
    M2C_FIELD(arg0, s8 *, 9)       = arg2;
    M2C_FIELD(arg0, u8 *, 0xA)     = arg3;
    M2C_FIELD(arg0, u8 *, 0xB)     = (u8) arg6;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg4;
    if (arg5 != 0) {
        func_020550d0(1, 0, (s32) M2C_FIELD(arg0, u8 *, 0xA));
        M2C_FIELD(arg0, s32 *, 4) = 1;
    }
    return arg0;
}
