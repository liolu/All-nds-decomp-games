/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_0205ced8(s32 arg0, s32 arg1) {
    s32 var_ip;
    void *temp_r2;

    var_ip = 0;
loop_1:
    temp_r2 = arg0 + (var_ip << 6);
    if ((M2C_FIELD(temp_r2, s32 *, 0x5ED4) != 0) && (arg1 == M2C_FIELD(temp_r2, s32 *, 0x5EDC))) {
        return arg0 + 0x5ED4 + (var_ip << 6);
    }
    var_ip += 1;
    if (var_ip >= 0x10) {
        return 0;
    }
    goto loop_1;
}
