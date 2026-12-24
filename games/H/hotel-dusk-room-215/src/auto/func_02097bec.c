#include "m2c.h"

void func_02097bec(s32 arg0) {
    s32 var_ip;
    s32 new_var2;
    unsigned int new_var;
    s32 var_lr;
    s32 var_r0;
    void *temp_r1;
    var_r0 = arg0;
    var_ip = 0;
    do {
        new_var = 2;
        var_lr  = 0;
    loop_2:
        temp_r1 = (var_r0 + (var_lr * new_var)) + 0x100;

        *((s16 *) (((s8 *) temp_r1) + 0x76)) = 0;
        var_lr += 1;
        new_var2 = var_lr;
        if (new_var2 < 0x12) {
            goto loop_2;
        }
        var_ip += 1;
        var_r0 += 0x24;
    } while (var_ip < 0x2F);
}
