#include "m2c.h"

s32 func_0206bdc8(s32 arg0, s32 arg1) {
    s32 var_r3;
    u8 temp_r0;
    void *var_ip;

    if (arg0 == 0) {
        return 0;
    }
    var_ip = arg0 + 0xF0;
    var_r3 = 0;
loop_3:
    if (M2C_FIELD(var_ip, s32 *, 4) != 0) {
        temp_r0 = M2C_FIELD(var_ip, u8 *, 0x3F);
        if (temp_r0 != 0) {
            if (temp_r0 & (1 << arg1)) {
                return 1;
            }
            goto block_9;
        }
    }
block_9:
    var_r3 += 1;
    var_ip += 0x40;
    if (var_r3 >= 3) {
        return 0;
    }
    goto loop_3;
}
