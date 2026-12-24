/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_0208de84(s32 *arg0) {
    s32 temp_r2_2;
    s32 var_ip;
    u32 temp_r2;

    temp_r2 = (u32) (*arg0 * 2) >> 1;
    if ((temp_r2 & 0xF) == 0xF) {
        return -1;
    }
    var_ip = 0;
loop_3:
    if (!(temp_r2 & (1 << var_ip))) {
        temp_r2_2 = *arg0;
        *arg0     = (temp_r2_2 & 0x80000000) | ((((u32) (temp_r2_2 * 2) >> 1) | (1 << var_ip)) & ~0x80000000);
        return var_ip;
    }
    var_ip += 1;
    if (var_ip >= 4) {
        return -1;
    }
    goto loop_3;
}
