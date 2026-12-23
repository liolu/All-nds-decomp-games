/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202e36c(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;

    var_r1  = arg1;
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x84);
    if (var_r1 <= temp_r2) {
        var_r1 = temp_r2;
    }
    M2C_FIELD(arg0, s32 *, 0x88) = var_r1;
    var_r3                       = M2C_FIELD(arg0, s32 *, 0x88);
    var_r2                       = M2C_FIELD(arg0, s32 *, 0x84);
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x8C);
    if (temp_r1 <= var_r3) {
        if (temp_r1 >= var_r2) {
            var_r2 = temp_r1;
        }
        var_r3 = var_r2;
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = var_r3;
    M2C_FIELD(arg0, s8 *, 0x90)  = 1;
}
