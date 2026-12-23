/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02033468(void *arg0) {
    s32 var_r1;
    void *var_r3;

    var_r1 = 0;
    var_r3 = arg0;
    do {
        var_r1 += 1;
        M2C_FIELD(var_r3, s32 *, 4) = 0;
        var_r3 += 4;
    } while (var_r1 < 8);
    M2C_FIELD(arg0, s16 *, 0x24) = 0x7BDE;
    M2C_FIELD(arg0, s16 *, 0x26) = 0x7BDE;
    M2C_FIELD(arg0, s32 *, 0x34) = 0x1F;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s16 *, 0x40) = 0;
    M2C_FIELD(arg0, s16 *, 0x42) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}
