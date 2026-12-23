/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a2edc;
extern M2C_UNK data_020acd14;

void func_02013e98(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a2edc;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s32 *, 8)      = arg2;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg3;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg4;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg5;
    M2C_FIELD(arg0, s32 *, 0x18)   = arg6;
    M2C_FIELD(arg0, s32 *, 0x24)   = arg7;
    M2C_FIELD(arg0, s32 *, 0x28)   = arg8;
    M2C_FIELD(arg0, u8 *, 0x2C)    = (u8) M2C_FIELD(M2C_FIELD(&data_020acd14, void **, 4), u8 *, 0xA);
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
}
