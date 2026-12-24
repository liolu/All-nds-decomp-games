/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020c2590(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *var_r0;
    s16 *var_r1;
    s32 var_lr;
    s32 temp_ip;

    var_r0  = arg0;
    var_r1  = arg1;
    temp_ip = arg2 - 1;
    var_lr  = 0;
    if (temp_ip > 0) {
        do {
            var_lr += 1;
            *var_r1 = 0 - *var_r0;
            var_r0  = (s16 *) ((s8 *) var_r0 + 2);
            *var_r1 += *var_r0;
            var_r1 = (s16 *) ((s8 *) var_r1 + 2);
        } while (var_lr < temp_ip);
    }
    M2C_FIELD(var_r1, s16 *, 0) = M2C_FIELD(var_r1, s16 *, -2);
}
