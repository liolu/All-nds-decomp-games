/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0206cf4c(void *arg0) {
    s32 var_ip;
    s32 var_lr;
    s32 var_r4;
    s32 var_r5;
    void *temp_r1;
    void *var_r6;

    var_r5 = -0x10000;
    var_lr = 0;
    var_r6 = arg0;
    do {
        var_r4 = -0x10000;
        var_ip = 0;
    loop_2:
        temp_r1                         = var_r6 + (var_ip * 8);
        M2C_FIELD(temp_r1, s32 *, 0x88) = var_r4;
        var_ip += 1;
        M2C_FIELD(temp_r1, s32 *, 0x8C) = var_r5;
        var_r4 += 0x8000;
        if (var_ip <= 4) {
            goto loop_2;
        }
        var_lr += 1;
        var_r5 += 0x8000;
        var_r6 += 0x28;
    } while (var_lr <= 4);
    M2C_FIELD(arg0, s32 *, 0x344) = 0x10000;
}
