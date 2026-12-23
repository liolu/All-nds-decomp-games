#include "m2c.h"

void func_ov003_020c5584(void *arg0, s32 arg1, s32 arg2) {
    s8 var_r1;
    void *temp_r3;
    void *temp_r3_2;

    temp_r3                           = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(temp_r3, s32 *, 0x20)   = arg2;
    M2C_FIELD(temp_r3, s8 *, 0x1A)    = 1;
    temp_r3_2                         = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_r3_2, s32 *, 0x20) = arg1;
    M2C_FIELD(temp_r3_2, s8 *, 0x1A)  = 1;
    if (arg1 > arg2) {
        var_r1 = 7;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s8 *, 0x28) = var_r1;
}
