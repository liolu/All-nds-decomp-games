/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

extern u8 data_020a939c;

void func_0205b484(u8 *arg0) {
    s32 var_r2;
    u8 *var_r0;
    u8 *var_r3;
    u8 temp_r1;

    var_r0 = arg0;
    var_r3 = &data_020a939c;
    var_r2 = 8;
    do {
        temp_r1 = *var_r3;
        var_r3 += 1;
        var_r2 -= 1;
        *var_r0 = temp_r1;
        var_r0 += 1;
    } while (var_r2 != 0);
}
