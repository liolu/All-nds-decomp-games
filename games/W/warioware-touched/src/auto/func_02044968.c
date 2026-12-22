/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

void func_02044968(void *arg0) {
    s32 var_lr;
    void *temp_r2;
    void *var_ip;

    var_ip                        = arg0;
    M2C_FIELD(arg0, s32 *, 0x150) = (s32) M2C_FIELD(arg0, s32 *, 0x12C);
    var_lr                        = 0;
    do {
        temp_r2                          = arg0 + (var_lr * 2);
        M2C_FIELD(temp_r2, s16 *, 0x154) = (s16) M2C_FIELD(var_ip, s16 *, 0x132);
        var_lr += 1;
        M2C_FIELD(temp_r2, s16 *, 0x158) = (s16) M2C_FIELD(var_ip, s16 *, 0x134);
        var_ip += 0xC;
    } while (var_lr < 2);
}
