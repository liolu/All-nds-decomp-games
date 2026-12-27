#include "m2c.h"

s32 func_0202d998(void *arg0, s32 arg1) {
    u32 var_r3;
    void *var_ip;

    var_ip = arg0;
    var_r3 = 0;
loop_1:
    if ((M2C_FIELD(var_ip, u16 *, 0xC) != 0) && (arg1 == M2C_FIELD(var_ip, s32 *, 0x18))) {
        M2C_FIELD(arg0, s32 *, 0x2100) = (s32) ((var_r3 * 0x2C) + (s32) arg0);
        return 1;
    }
    var_r3 += 1;
    var_ip += 0x2C;
    if (var_r3 >= 0xC0U) {
        return 0;
    }
    goto loop_1;
}
