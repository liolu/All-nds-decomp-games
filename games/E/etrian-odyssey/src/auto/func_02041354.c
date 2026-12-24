/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02041354(void *arg0) {
    s32 var_ip;
    s32 var_lr;
    s32 var_r4;
    u8 temp_r1;
    void *temp_r2;

    var_ip = 0;
    var_r4 = 0;
    do {
        var_lr = 0;
    loop_2:
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x28E8) + ((var_lr + var_r4) * 0x10);
        temp_r1 = M2C_FIELD(temp_r2, u8 *, 5);
        var_lr += 1;
        M2C_FIELD(temp_r2, s8 *, 5) = (s8) (temp_r1 & ~0x80);
        if (var_lr < 0x23) {
            goto loop_2;
        }
        var_ip += 1;
        var_r4 += 0x23;
    } while (var_ip < 0x1E);
}
