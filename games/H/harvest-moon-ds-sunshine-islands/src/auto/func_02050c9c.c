/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02050c9c(void *arg0) {
    s32 temp_r2_2;
    s32 var_ip;
    s32 var_lr;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x24);
    if ((M2C_FIELD(temp_r2, s8 *, 0x38) == 1) || ((s32) M2C_FIELD(temp_r2, s8 *, 0x10) > 0) ||
        (M2C_FIELD(temp_r2, u8 *, 0x30) != 0)) {
        return 1;
    }
    var_ip = 0;
loop_5:
    var_lr    = 1;
    temp_r2_2 = M2C_FIELD(M2C_FIELD((arg0 + (var_ip * 4)), void **, 0x14), s32 *, 4);
    if ((temp_r2_2 != 0) && (temp_r2_2 != 1)) {
        var_lr = 0;
    }
    if (var_lr != 0) {
        return 1;
    }
    var_ip += 1;
    if (var_ip >= 4) {
        return 0;
    }
    goto loop_5;
}
