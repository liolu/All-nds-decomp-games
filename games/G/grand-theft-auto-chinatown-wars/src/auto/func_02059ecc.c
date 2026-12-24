/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053a0c();
void func_02060284();
extern M2C_UNK data_0215e844;

s32 func_02059ecc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, u8 arg9, s32 argA,
                  s32 argB, s32 argC, u8 argD, u8 argE) {
    func_02053a0c(arg0, arg1, arg2, arg3, /* extra? */ arg4, /* extra? */ arg5, /* extra? */ arg6, /* extra? */ (s32) arg9,
                  /* extra? */ (s32) argE);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e844;
    M2C_FIELD(arg0, s8 *, 0x8F)    = 0;
    M2C_FIELD(arg0, s8 *, 0x90)    = 0x4F;
    M2C_FIELD(arg0, s32 *, 0x98)   = 0;
    M2C_FIELD(arg0, s32 *, 0x9C)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)   = arg7;
    M2C_FIELD(arg0, s32 *, 0xAC)   = arg8;
    M2C_FIELD(arg0, u8 *, 0xB0)    = (u8) argD;
    M2C_FIELD(arg0, s32 *, 0xB4)   = 1;
    func_02060284(arg0 + 0xBC, 2);
    M2C_FIELD(arg0, s8 *, 0xE8)   = 0;
    M2C_FIELD(arg0, s8 *, 0xE9)   = 0;
    M2C_FIELD(arg0, s32 *, 0xEC)  = -1;
    M2C_FIELD(arg0, s32 *, 0xF0)  = 0;
    M2C_FIELD(arg0, s32 *, 0xF4)  = 0;
    M2C_FIELD(arg0, s8 *, 0xF8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xFC)  = 0;
    M2C_FIELD(arg0, s8 *, 0x100)  = 0;
    M2C_FIELD(arg0, s8 *, 0x101)  = 0;
    M2C_FIELD(arg0, s8 *, 0x102)  = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s8 *, 0x108)  = -1;
    M2C_FIELD(arg0, s8 *, 0x109)  = 0;
    M2C_FIELD(arg0, s8 *, 0x10A)  = 0;
    M2C_FIELD(arg0, s8 *, 0x10B)  = -1;
    M2C_FIELD(arg0, s8 *, 0x10C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x10D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x10E)  = 0;
    M2C_FIELD(arg0, s8 *, 0x10F)  = 0;
    M2C_FIELD(arg0, s8 *, 0x110)  = 0;
    M2C_FIELD(arg0, s32 *, 0xDC)  = argA;
    M2C_FIELD(arg0, s32 *, 0xE0)  = argB;
    M2C_FIELD(arg0, s32 *, 0xE4)  = argC;
    M2C_FIELD(arg0, u8 *, 0x91)   = (u8) arg9;
    M2C_FIELD(arg0, s32 *, 0xD8)  = 0;
    M2C_FIELD(arg0, s32 *, 0xD4)  = (s32) M2C_FIELD(arg0, s32 *, 0xD8);
    return arg0;
}
