#include "m2c.h"

void func_0205b09c(void *arg0, s16 arg1) {
    s32 var_ip;
    void *var_lr;

    var_lr = M2C_FIELD(arg0, void **, 0x158);
    var_ip = 0;
    if ((s32) M2C_FIELD(arg0, u16 *, 0xD4) > 0) {
        do {
            M2C_FIELD(var_lr, s16 *, 0x14) = arg1;
            M2C_FIELD(var_lr, s16 *, 0x16) = 0;
            var_ip += 1;
            var_lr += 0x1C;
        } while (var_ip < (s32) M2C_FIELD(arg0, u16 *, 0xD4));
    }
    M2C_FIELD(arg0, s8 *, 0xEF) = 1;
}
