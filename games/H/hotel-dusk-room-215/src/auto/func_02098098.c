/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02098098(s32 arg0) {
    s32 var_ip;
    s32 var_lr;
    void *var_r4;

    var_ip = 0;
    do {
        var_lr = 0;
        var_r4 = arg0 + (var_ip << 5);
    loop_2:
        var_lr += 1;
        M2C_FIELD(var_r4, s8 *, 0xD15)  = 0;
        M2C_FIELD(var_r4, s8 *, 0x14CC) = 0;
        var_r4 += 1;
        if (var_lr < 0x20) {
            goto loop_2;
        }
        var_ip += 1;
    } while (var_ip < 0x2F);
}
