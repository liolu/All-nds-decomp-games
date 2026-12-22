/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

extern u8 data_022a58dc;

void func_0203e814(u8 *arg0) {
    s32 var_r2;
    u8 *var_r0;
    u8 *var_r3;
    u8 temp_r1;

    var_r0 = arg0;
    var_r3 = &data_022a58dc;
    var_r2 = 9;
    do {
        temp_r1 = *var_r0;
        var_r0 += 1;
        var_r2 -= 1;
        *var_r3 = temp_r1;
        var_r3 += 1;
    } while (var_r2 != 0);
}
