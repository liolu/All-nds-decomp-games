/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 func_020a8d84(s32 arg0, s32 arg1) {
    s32 var_ip;
    s32 var_lr;
    s32 var_r3;
    s32 temp_r2;
    s32 var_r4;

    var_ip = arg0;
    var_r3 = -0x274;
    do {
        temp_r2 = arg0 + var_r3;
        if (temp_r2 >= 0) {
            var_lr = temp_r2;
        } else {
            var_lr = 0 - temp_r2;
        }
        if (var_ip >= 0) {
            var_r4 = var_ip;
        } else {
            var_r4 = 0 - var_ip;
        }
        var_r3 += arg1;
        if (var_lr < var_r4) {
            var_ip = temp_r2;
        }
    } while (var_r3 <= 0x274);
    return (s32) (var_ip);
}
