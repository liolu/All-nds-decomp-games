#include "m2c.h"

void func_ov029_021fdc94(void *arg0) {
    s32 var_r3;
    void *temp_r2;

    M2C_FIELD(arg0, s32 *, 0x494) = 3;
    M2C_FIELD(arg0, s32 *, 0x498) = 3;
    M2C_FIELD(arg0, s32 *, 0x49C) = 8;
    M2C_FIELD(arg0, s32 *, 0x4A0) = 1;
    M2C_FIELD(arg0, s8 *, 0x4EB)  = 6;
    var_r3                        = 0;
    do {
        temp_r2                         = arg0 + var_r3;
        M2C_FIELD(temp_r2, s8 *, 0x4CC) = 1;
        M2C_FIELD(temp_r2, s8 *, 0x4D6) = 1;
        var_r3 += 1;
        M2C_FIELD(temp_r2, s8 *, 0x4E0) = 1;
    } while (var_r3 < 6);
}
