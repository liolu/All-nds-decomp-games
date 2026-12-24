/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02017fa4(u8 *arg0, u8 *arg1, u16 arg2) {
    u16 var_r2;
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
            temp_r3 = *var_r0;
            if ((u32) temp_r3 > (u32) temp_ip) {
                return 1;
            }
            if ((u32) temp_r3 < (u32) temp_ip) {
                return -1;
            }
            var_r2 -= 1;
            var_r0 += 1;
            var_r1 += 1;
        } while (var_r2 != 0);
    }
    return 0;
}
