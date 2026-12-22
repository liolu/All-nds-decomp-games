/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0203ca04(void *arg0) {
    s32 var_ip;
    s32 var_lr;
    void *temp_r1;

    var_ip                         = 0;
    M2C_FIELD(arg0, s32 *, 0xB4DC) = 0;
    do {
        var_lr = 0;
    loop_2:
        temp_r1                          = arg0 + (var_ip * 3) + var_lr;
        M2C_FIELD(temp_r1, s8 *, 0xB4E0) = 0;
        var_lr += 1;
        M2C_FIELD(temp_r1, s8 *, 0xB54C) = 0;
        if (var_lr < 3) {
            goto loop_2;
        }
        var_ip += 1;
    } while (var_ip < 0x24);
}
