/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
#include "m2c.h"

extern void *data_020e923c;

s16 func_0209c6cc(s32 arg0) {
    s32 var_r1;

    if (data_020e923c == NULL) {
        return -0x7D00;
    }
    if ((arg0 < 1) || (arg0 > (s32) M2C_FIELD(data_020e923c, s32 *, 0x31F9C))) {
        return -0x7D00;
    }
    var_r1 = (s32) M2C_FIELD((data_020e923c + ((arg0 - 1) * 4)), s32 *, 0x31FA0) >> 4;
    if (var_r1 > 0x7FFF) {
        var_r1 = 0x7FFF;
    } else if (var_r1 < -30000) {
        var_r1 = -0x7530;
    }
    return (s16) var_r1;
}
