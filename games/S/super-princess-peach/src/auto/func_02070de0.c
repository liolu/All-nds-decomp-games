/* compiler: 1.2/sp2p3  */
#include "m2c.h"

u32 func_02070de0(u8 *arg0, u32 arg1) {
    u32 var_ip;
    u32 var_r3;
    u8 *var_r0;
    u8 temp_r2;

    var_r0 = arg0;
    var_ip = 0;
    for (var_r3 = 0; var_r3 < arg1; var_r3 += 1) {
        temp_r2 = *var_r0;
        var_r0 += 1;
        var_ip += temp_r2;
    }
    return ~var_ip;
}
