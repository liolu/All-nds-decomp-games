/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_ov003_020c7490(void *arg0) {
    s32 var_lr;
    s32 var_r3;
    u8 temp_ip;
    void *temp_r4;

    var_lr = 0;
    do {
        temp_ip = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x3C) + var_lr), u8 *, 0x44);
        temp_r4 = M2C_FIELD((arg0 + (var_lr * 4)), void **, 0x58);
        var_lr += 1;
        if (temp_ip != 0) {
            var_r3 = (temp_ip - 1) * 3;
        } else {
            var_r3 = -1;
        }
        M2C_FIELD(temp_r4, s32 *, 0x78) = var_r3;
        M2C_FIELD(temp_r4, s8 *, 0x83)  = 1;
    } while (var_lr < 4);
}
