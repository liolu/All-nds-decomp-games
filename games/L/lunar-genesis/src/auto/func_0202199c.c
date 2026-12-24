/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

extern s16 data_020ad0f6;

s32 func_0202199c(s32 arg0) {
    s16 *var_ip;
    s32 var_r3;

    var_ip = &data_020ad0f6;
    var_r3 = 0;
loop_1:
    if ((arg0 & (1 << var_r3)) && (*var_ip != 0)) {
        return 1;
    }
    var_r3 += 1;
    var_ip = (s16 *) ((s8 *) var_ip + 0xA);
    if (var_r3 >= 2) {
        return 0;
    }
    goto loop_1;
}
