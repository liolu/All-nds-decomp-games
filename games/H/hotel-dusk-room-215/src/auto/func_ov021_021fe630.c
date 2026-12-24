#include "m2c.h"

void func_ov021_021fe630(void *arg0) {
    s32 var_r3;
    void *var_r0;

    var_r0                          = arg0;
    M2C_FIELD(var_r0, s32 *, 0x40C) = 0x855;
    M2C_FIELD(var_r0, s32 *, 0x410) = -0x900;
    M2C_FIELD(var_r0, s32 *, 0x434) = 0x2B;
    M2C_FIELD(var_r0, s32 *, 0x438) = -0x2AB;
    M2C_FIELD(var_r0, s32 *, 0x45C) = -0x700;
    var_r3                          = 0;
    M2C_FIELD(var_r0, s32 *, 0x460) = -0x955;
    do {
        M2C_FIELD(var_r0, s32 *, 0x414) = 0x5000;
        M2C_FIELD(var_r0, s32 *, 0x418) = 0;
        M2C_FIELD(var_r0, s32 *, 0x41C) = 0;
        M2C_FIELD(var_r0, s32 *, 0x420) = 0;
        var_r3 += 1;
        M2C_FIELD(var_r0, s32 *, 0x424) = 0;
        var_r0 += 0x28;
    } while (var_r3 < 4);
}
