/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02013b78(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_r2;
    u8 *var_r0;
    u8 *var_r1;
    u8 temp_ip;
    u8 temp_r3;

    var_r0 = arg0;
    var_r1 = arg1;
    var_r2 = arg2;
    if (var_r2 != 0) {
        do {
            temp_ip = *var_r1;
            var_r1 += 1;
            temp_r3 = *var_r0;
            var_r0 += 1;
            if (temp_r3 != temp_ip) {
                return temp_r3 - temp_ip;
            }
        } while (!((temp_r3 == 0) || (var_r2 -= 1, (var_r2 == 0))));
    }
    return 0;
}
