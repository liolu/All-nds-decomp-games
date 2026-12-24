/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0202cee0(u16 *arg0) {
    s32 var_ip;
    s32 var_r3;
    u16 *var_r0;
    u16 temp_r2;

    var_r0 = arg0;
    var_ip = 0;
    var_r3 = 0;
    do {
        temp_r2 = *var_r0;
        var_r3 += 1;
        var_r0 = (u16 *) ((s8 *) var_r0 + 0x5C);
        if (temp_r2 != 0xFFFF) {
            var_ip += 1;
        }
    } while (var_r3 < 0x10);
    return var_ip;
}
