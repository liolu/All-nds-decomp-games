/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0209aae4(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_lr;
    u8 *var_r0;
    u8 *var_r1;
    u8 temp_ip;
    u8 temp_r3;

    var_r0 = arg0;
    var_r1 = arg1;
    var_lr = 0;
    if (arg2 > 0) {
        do {
            temp_ip = *var_r1;
            temp_r3 = *var_r0;
            if ((u32) temp_r3 < (u32) temp_ip) {
                return -1;
            }
            if ((u32) temp_r3 > (u32) temp_ip) {
                return 1;
            }
            var_lr += 1;
            var_r0 += 1;
            var_r1 += 1;
        } while (var_lr < arg2);
    }
    return 0;
}
