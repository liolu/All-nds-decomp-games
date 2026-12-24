/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02033524(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r2;

    M2C_FIELD(arg0, s32 *, 0x9C) = arg1;
    var_r2                       = M2C_FIELD(arg0, s32 *, 0x74);
    if (arg1 >= var_r2) {
        var_r2 = arg1;
    }
    M2C_FIELD(arg0, s32 *, 0x9C) = var_r2;
    var_r1                       = M2C_FIELD(arg0, s32 *, 0x78);
    if (var_r2 <= var_r1) {
        var_r1 = var_r2;
    }
    M2C_FIELD(arg0, s32 *, 0x9C) = var_r1;
}
