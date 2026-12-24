/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_02047bf4(void *arg0, s32 arg1) {
    s32 tmp_0;
    s32 var_ip;
    s32 var_lr;

    var_ip = 0;
    var_lr = 0;
    while (var_lr < (s32) M2C_FIELD(arg0, u8 *, 0x148)) {
        tmp_0 = M2C_FIELD(((var_lr * 0xBC) + M2C_FIELD(arg0, s32 *, 0x48)), s32 *, 0x34);
        if (tmp_0 == arg1) {
            var_ip += 1;
        }
        var_lr += 1;
    }
    return var_ip;
}
