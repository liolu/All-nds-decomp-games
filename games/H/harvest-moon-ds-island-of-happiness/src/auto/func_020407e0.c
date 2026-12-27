#include "m2c.h"

s32 func_020407e0(void *arg0, s32 arg1) {
    u32 var_r3;
    void *var_ip;

    var_ip = arg0;
    var_r3 = 0;
loop_1:
    if ((M2C_FIELD(var_ip, u16 *, 0x28) != 0) && (arg1 == M2C_FIELD(var_ip, s32 *, 0x34))) {
        M2C_FIELD(arg0, s32 *, 0x3600) = (s32) ((var_r3 * 0x48) + (s32) arg0);
        return 1;
    }
    var_r3 += 1;
    var_ip += 0x48;
    if (var_r3 >= 0xC0U) {
        return 0;
    }
    goto loop_1;
}
