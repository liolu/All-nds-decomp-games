/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053420();
extern M2C_UNK data_0215e368;

s32 func_02055888(s32 arg0, s32 arg1, void *arg2, void *arg3, s16 arg4, s16 arg5) {
    u8 var_r0;

    if (arg2 != 0) {
        var_r0 = M2C_FIELD(arg2, u8 *, 0x64);
    } else {
        var_r0 = 1;
    }
    func_02053420(arg0, arg1, (s32) arg2, M2C_FIELD(arg3, s32 *, 0), M2C_FIELD(arg3, s32 *, 4), M2C_FIELD(arg3, s32 *, 8),
                  M2C_FIELD(arg3, s32 *, 0xC), (s32) var_r0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e368;
    M2C_FIELD(arg0, s32 *, 0x88)   = 0;
    M2C_FIELD(arg0, s32 *, 0x8C)   = 0;
    M2C_FIELD(arg0, s16 *, 0x90)   = 0;
    M2C_FIELD(arg0, s16 *, 0x92)   = 0;
    M2C_FIELD(arg0, s8 *, 0x94)    = 0;
    M2C_FIELD(arg0, s32 *, 0x98)   = 0;
    M2C_FIELD(arg0, s16 *, 0x9C)   = (s16) arg4;
    M2C_FIELD(arg0, s16 *, 0x9E)   = (s16) arg5;
    M2C_FIELD(arg0, s8 *, 0xA0)    = 1;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0xFF;
    M2C_FIELD(arg0, s8 *, 0xA8)    = 0;
    M2C_FIELD(arg0, s8 *, 0xA9)    = 1;
    M2C_FIELD(arg0, s8 *, 0xAA)    = 1;
    M2C_FIELD(arg0, s8 *, 0xAB)    = 0;
    M2C_FIELD(arg0, s32 *, 0xAC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB4)   = 0;
    return arg0;
}
