#include "m2c.h"

M2C_UNK func_02042cd8();                            /* extern */
extern M2C_UNK data_020dac40;

void *func_02020044(void *arg0) {
    u32 var_r3;
    void *temp_r2;

    func_02042cd8();
    var_r3                         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dac40;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s8 *, 0x4C)    = 0;
    M2C_FIELD(arg0, s8 *, 0x4D)    = 0;
    M2C_FIELD(arg0, s32 *, 0x50)   = 0;
    M2C_FIELD(arg0, s8 *, 0x54)    = 0;
    M2C_FIELD(arg0, s32 *, 0x58)   = 0;
    M2C_FIELD(arg0, s8 *, 0x5C)    = 0;
    M2C_FIELD(arg0, s8 *, 0x5D)    = 0;
    M2C_FIELD(arg0, s8 *, 0x5E)    = 0;
    M2C_FIELD(arg0, s32 *, 0x64)   = 1;
    M2C_FIELD(arg0, s8 *, 0x68)    = 0;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0;
    M2C_FIELD(arg0, s8 *, 0x89)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 4);
    do {
        temp_r2                        = arg0 + var_r3;
        M2C_FIELD(temp_r2, s8 *, 0x2D) = -1;
        var_r3 += 1;
        M2C_FIELD(temp_r2, s8 *, 0x32) = 0;
    } while (var_r3 < 5U);
    return arg0;
}
