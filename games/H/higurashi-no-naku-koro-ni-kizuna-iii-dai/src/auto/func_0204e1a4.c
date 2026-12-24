/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

void func_0204e1a4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_lr;
    void *var_r4;

    var_r4 = arg0;
    var_lr = 5;
    do {
        M2C_FIELD(var_r4, s8 *, 0) = 0;
        M2C_FIELD(var_r4, s8 *, 1) = 0;
        M2C_FIELD(var_r4, s8 *, 2) = 0;
        M2C_FIELD(var_r4, s8 *, 3) = 0;
        var_r4 += 4;
        var_lr -= 1;
    } while (var_lr != 0);
    M2C_FIELD(arg0, s32 *, 0xC)    = arg1;
    M2C_FIELD(arg0, void **, 0x10) = arg0;
    M2C_FIELD(arg0, s32 *, 0)      = arg2;
    M2C_FIELD(arg0, s32 *, 4)      = arg3;
}
