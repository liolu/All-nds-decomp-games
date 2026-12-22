/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

void func_0200bf78(void *arg0) {
    s8 temp_ip;
    u32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        M2C_FIELD(var_r5, s8 *, 0x1E3) = 0;
        temp_ip                        = M2C_FIELD(var_r5, s8 *, 0x1E5);
        var_r4 += 1;
        var_r5 += 0x28;
        if (temp_ip != -1) {
            M2C_FIELD(((temp_ip * 0x38) + (s32) arg0), s8 *, 0x3D1) = 0;
        }
    } while (var_r4 < 0xCU);
}
