/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

void func_0200f324(s32 arg0, s32 *arg1) {
    s32 temp_r3;
    u32 var_lr;
    void *temp_ip;

    var_lr = 0;
    do {
        temp_ip = arg0 + (var_lr * 4);
        if (M2C_FIELD(temp_ip, void **, 0x4C) != NULL) {
            temp_r3                                                   = *arg1;
            *arg1                                                     = temp_r3 - 1;
            M2C_FIELD(M2C_FIELD(temp_ip, void **, 0x4C), s16 *, 0x10) = (s16) temp_r3;
        }
        var_lr += 1;
    } while (var_lr < 2U);
}
