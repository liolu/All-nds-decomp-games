/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_02047c38(void *arg0, s32 arg1) {
    s32 temp_ip;
    s32 var_lr;
    s32 var_r4;

    var_lr = 0;
    var_r4 = 0;
    while (var_r4 < (s32) M2C_FIELD(arg0, u8 *, 0x148)) {
        temp_ip = (var_r4 * 0xBC) + M2C_FIELD(arg0, s32 *, 0x48);
        if ((M2C_FIELD(temp_ip, u8 *, 0x30) != 0) && (M2C_FIELD(temp_ip, s32 *, 0x34) == arg1)) {
            var_lr += 1;
        }
        var_r4 += 1;
    }
    return var_lr;
}
