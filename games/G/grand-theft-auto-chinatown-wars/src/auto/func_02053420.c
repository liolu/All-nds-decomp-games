/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215e3c8;

void *func_02053420(void *arg0, s8 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7) {
    u32 var_r5;
    void *var_r1;

    var_r5                         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e3c8;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 1;
    M2C_FIELD(arg0, u8 *, 0x64)    = (u8) arg7;
    M2C_FIELD(arg0, s32 *, 0x68)   = arg2;
    M2C_FIELD(arg0, s8 *, 0x6C)    = arg1;
    M2C_FIELD(arg0, s8 *, 0x6D)    = 1;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    M2C_FIELD(arg0, s32 *, 0x74)   = arg3;
    M2C_FIELD(arg0, s32 *, 0x78)   = arg4;
    M2C_FIELD(arg0, s32 *, 0x7C)   = arg5;
    M2C_FIELD(arg0, s32 *, 0x80)   = arg6;
    M2C_FIELD(arg0, s32 *, 0x84)   = 0;
    var_r1                         = arg0;
    do {
        var_r5 += 1;
        M2C_FIELD(var_r1, s32 *, 0x10) = 0;
        var_r1 += 4;
    } while (var_r5 < 0x15U);
    return arg0;
}
