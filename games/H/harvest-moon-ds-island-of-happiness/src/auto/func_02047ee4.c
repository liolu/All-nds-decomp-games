#include "m2c.h"

void func_02047ee4(void *arg0, s16 arg1, s32 arg2, s32 arg3) {
    s16 temp_lr;
    s32 temp_ip;
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
loop_1:
    temp_lr = M2C_FIELD(var_r5, s16 *, 0xA9E8);
    if (arg1 == temp_lr) {
        return;
    }
    if (temp_lr == -1) {
        temp_ip                           = (var_r4 * 0xC) + (s32) arg0;
        M2C_FIELD(temp_ip, s16 *, 0xA9E8) = arg1;
        M2C_FIELD(temp_ip, s32 *, 0xA9EC) = arg2;
        M2C_FIELD(temp_ip, s32 *, 0xA9F0) = arg3;
        return;
    }
    var_r4 += 1;
    var_r5 += 0xC;
    if (var_r4 >= 0xF) {
        return;
    }
    goto loop_1;
}
