/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

extern M2C_UNK data_0205df58;

s32 func_02014098(s32 arg0) {
    s32 temp_ip;
    u32 var_lr;

    var_lr = 0;
loop_1:
    temp_ip = (var_lr * 0x38) + (s32) &data_0205df58;
    if (((s32) M2C_FIELD(temp_ip, s32 *, 4) > 0) && (M2C_FIELD(temp_ip, s32 *, 8) == arg0)) {
        return temp_ip;
    }
    var_lr += 1;
    if (var_lr >= 3U) {
        return 0;
    }
    goto loop_1;
}
