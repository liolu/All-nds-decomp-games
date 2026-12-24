/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020c9998;

s32 func_0205a310(s32 arg0) {
    s32 var_ip;
    s32 var_r3;

    var_ip = 0x50;
    var_r3 = 0;
loop_1:
    if (arg0 > (s32) * ((M2C_UNK *) ((s8 *) &data_020c9998 + (var_r3 * 4)))) {
        var_ip = var_r3 + 0x14;
    } else {
        var_r3 += 1;
        if (var_r3 < 0x3D) {
            goto loop_1;
        }
    }
    return var_ip;
}
