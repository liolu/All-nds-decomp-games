#include "m2c.h"

s32 func_ov003_021ff2e0(void *arg0) {
    s32 var_r3;
    void *var_ip;

    var_ip = arg0;
    var_r3 = 0;
loop_1:
    if ((M2C_FIELD(var_ip, s32 *, 0x46C) == 3) && (M2C_FIELD(arg0, s32 *, 0x88C) == M2C_FIELD(var_ip, s32 *, 0x44C)) &&
        (M2C_FIELD(arg0, s32 *, 0x894) == M2C_FIELD(var_ip, s32 *, 0x454))) {
        return 1;
    }
    var_r3 += 1;
    var_ip += 0x2C;
    if (var_r3 >= 0x14) {
        return 0;
    }
    goto loop_1;
}
