/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

void func_02076574(void *arg0, s32 arg1, u8 *arg2) {
    s32 var_ip;
    u8 *var_lr;
    u8 *var_r2;
    u8 temp_r1;
    u8 temp_r3;

    var_r2                       = arg2;
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    var_lr                       = arg0 + 0x2C;
    var_ip                       = 0xC;
    do {
        temp_r3 = M2C_FIELD(var_r2, u8 *, 0);
        temp_r1 = M2C_FIELD(var_r2, u8 *, 1);
        var_r2 += 2;
        var_ip -= 1;
        M2C_FIELD(var_lr, u8 *, 0) = temp_r3;
        M2C_FIELD(var_lr, u8 *, 1) = temp_r1;
        var_lr += 2;
    } while (var_ip != 0);
    *var_lr                      = *var_r2;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
}
