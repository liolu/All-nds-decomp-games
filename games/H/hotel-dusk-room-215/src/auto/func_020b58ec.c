#include "m2c.h"

void *func_020b58ec(void *arg0, s32 arg1, s32 arg2) {
    void *var_r3;
    u32 var_ip;
    void *temp_lr;
    u32 temp_r4;

    temp_lr = M2C_FIELD(arg0, void **, 8);
    temp_r4 = *M2C_FIELD(arg0, u32 **, 4);
    var_r3  = temp_lr;
    var_ip  = 0;
    if (var_ip < temp_r4) {
        do {
            if ((M2C_FIELD(var_r3, s16 *, 2) == arg1) && (M2C_FIELD(var_r3, s16 *, 4) == arg2)) {
                return temp_lr + (var_ip * 0x10);
            }
            var_ip += 1;
            var_r3 += 0x10;
        } while (var_ip < temp_r4);
    }
    return NULL;
}
