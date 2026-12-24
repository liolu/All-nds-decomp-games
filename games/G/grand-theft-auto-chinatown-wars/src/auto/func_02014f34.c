/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_02171d6c;

s32 func_02014f34(s32 arg0) {
    s32 *var_r3;
    s32 var_r2;

    M2C_FIELD(arg0, s32 *, 0)    = 1;
    M2C_FIELD(arg0, s32 *, 4)    = 3;
    var_r2                       = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1E)  = 1;
    M2C_FIELD(arg0, s8 *, 0x1F)  = 0;
    M2C_FIELD(arg0, s8 *, 0x20)  = 0;
    M2C_FIELD(arg0, s8 *, 0x21)  = 0;
    M2C_FIELD(arg0, s16 *, 0x22) = -1;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = -1;
    M2C_FIELD(arg0, s8 *, 0x2C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2D)  = 1;
    M2C_FIELD(arg0, s8 *, 0x60)  = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    M2C_FIELD(arg0, s32 *, 0x70) = -1;
    M2C_FIELD(arg0, s32 *, 0x74) = -1;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x7D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x7E)  = 0;
    M2C_FIELD(arg0, s8 *, 0x7F)  = 0;
    var_r3                       = &data_02171d6c;
    do {
        var_r2 += 1;
        *var_r3 = 0;
        var_r3  = (s32 *) ((s8 *) var_r3 + 4);
    } while (var_r2 < 0x1E);
    return arg0;
}
