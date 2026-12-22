/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02044aac(void *arg0) {
    s32 var_ip;
    s32 var_lr;
    u32 temp_r4;

    var_ip  = 1;
    var_lr  = 0;
    temp_r4 = (u32) (M2C_FIELD(arg0, u8 *, 0x1400) << 0x1E) >> 0x1F;
    if ((temp_r4 != 0) && ((s32) M2C_FIELD(arg0, s8 *, 0x13F1) < (s32) M2C_FIELD(arg0, u8 *, 0x13F2))) {
        var_lr = 1;
    }
    if ((var_lr == 0) && ((temp_r4 != 0) || ((s32) M2C_FIELD(arg0, s8 *, 0x13F1) <= 0))) {
        var_ip = 0;
    }
    return var_ip;
}
