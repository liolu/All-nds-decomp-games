/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02083cb0;
extern s32 data_020ff344;

void func_02017f2c(void *arg0) {
    s32 temp_r2;
    s32 var_r2;
    void *var_r3;

    var_r2                         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02083cb0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x78)   = 1;
    M2C_FIELD(arg0, s32 *, 0x20)   = 1;
    var_r3                         = arg0;
    do {
        M2C_FIELD(var_r3, s32 *, 0x28) = 0;
        M2C_FIELD(var_r3, s32 *, 0x4C) = 0;
        var_r2 += 1;
        var_r3 += 4;
    } while (var_r2 < 8);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x74) = 1;
    temp_r2                      = data_020ff344 + 1;
    data_020ff344                = temp_r2;
    M2C_FIELD(arg0, s32 *, 0x7C) = temp_r2;
}
