/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

extern s32 data_020ca580;

s32 func_0203e234(void) {
    s32 var_ip;
    s32 var_r3;
    u16 temp_r1;

    var_ip = 0;
    var_r3 = 0;
    do {
        temp_r1 = M2C_FIELD((data_020ca580 + (var_r3 * 2)), u16 *, 0x1BAEA);
        var_r3 += 1;
        var_ip |= temp_r1;
    } while (var_r3 < 6);
    if (var_ip != 0xF03) {
        return 1;
    }
    return 0;
}
