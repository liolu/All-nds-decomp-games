/* compiler: 2.0/sp2p2 */
#include "m2c.h"

u8 func_0201e148();

s32 func_0201e16c(s32 arg0, u8 *arg1, u32 *arg2) {
    u32 var_r4;
    u32 temp_r5;
    u32 temp_r1;
    u8 temp_r0;

    temp_r5 = *arg2;
    var_r4  = 0;
    while (var_r4 < temp_r5) {
        temp_r0      = func_0201e148();
        temp_r1      = (u32) temp_r0 & 0xFF;
        arg1[var_r4] = temp_r0;
        if (temp_r1 == 0xD || temp_r1 == 0xA) {
            *arg2 = var_r4 + 1;
            break;
        }
        var_r4 += 1;
    }
    return 0;
}
