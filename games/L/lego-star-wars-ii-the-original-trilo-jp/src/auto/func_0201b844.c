/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0201b844(s32 arg0, s32 arg1) {
    u32 var_ip;

    var_ip = 0;
loop_1:
    if (M2C_FIELD((arg0 + (var_ip * 2)), u16 *, 2) != M2C_FIELD((arg1 + (var_ip * 2)), u16 *, 2)) {
        return 0;
    }
    var_ip += 1;
    if (var_ip >= 4U) {
        return 1;
    }
    goto loop_1;
}
