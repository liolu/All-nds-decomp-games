/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

extern M2C_UNK data_ov001_0219d6b8;

s32 func_ov001_0212228c(s32 arg0) {
    s32 var_ip;

    var_ip = 0;
loop_1:
    if (arg0 & M2C_FIELD(((var_ip * 0x48) + (s32) &data_ov001_0219d6b8), u8 *, 0x45)) {
        return 0;
    }
    var_ip += 1;
    if (var_ip >= 4) {
        return 1;
    }
    goto loop_1;
}
