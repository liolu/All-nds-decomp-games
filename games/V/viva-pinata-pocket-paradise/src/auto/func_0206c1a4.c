/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b74ec;

void func_0206c1a4(void *arg0) {
    u32 var_r2;
    void *var_r3;

    var_r2                         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b74ec;
    M2C_FIELD(arg0, s8 *, 0x38)    = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 1;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0x19;
    var_r3                         = arg0;
    do {
        var_r2 += 1;
        M2C_FIELD(var_r3, s32 *, 0x1C) = 0;
        var_r3 += 4;
    } while (var_r2 < 3U);
    M2C_FIELD(arg0, s8 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
