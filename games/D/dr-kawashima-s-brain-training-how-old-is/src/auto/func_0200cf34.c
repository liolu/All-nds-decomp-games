/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200cf34(s32 arg0) {
    s32 var_r5;
    s32 var_r4;
    s32 var_r3;
    s32 var_r2;
    s32 var_lr;
    s32 var_ip;

    var_r5 = 0;
    var_r3 = 0;
    var_r2 = 0;
    do {
        if ((u32) (((u32) arg0 >> var_r2) & 0xF) >= 0xAU) {
            return 0;
        }
        var_r3 += 1;
        var_r2 += 4;
    } while (var_r3 < 8);
    var_ip = 0;
    var_lr = 0;
    var_r4 = 1;
    do {
        var_r5 += var_r4 * (((u32) arg0 >> var_lr) & 0xF);
        var_ip += 1;
        var_r4 *= 0xA;
        var_lr += 4;
    } while (var_ip < 8);
    return var_r5;
}
