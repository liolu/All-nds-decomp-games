/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

extern M2C_UNK data_0205df58;

s32 func_020140e0(void) {
    s32 temp_r0;
    u32 var_ip;

    var_ip = 0;
loop_1:
    temp_r0 = (var_ip * 0x38) + (s32) &data_0205df58;
    if ((s32) M2C_FIELD(temp_r0, s32 *, 4) <= 0) {
        return temp_r0;
    }
    var_ip += 1;
    if (var_ip >= 3U) {
        return 0;
    }
    goto loop_1;
}
