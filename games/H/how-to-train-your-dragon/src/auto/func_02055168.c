/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

void func_02055168(u8 *arg0, s32 arg1) {
    s32 var_r2;
    u8 *var_r0;
    u8 *var_r3;
    u8 temp_r1;

    var_r0 = arg0;
    var_r3 = arg1 + 0x1B5;
    var_r2 = 0xF;
    do {
        temp_r1 = *var_r3;
        var_r3 += 1;
        *var_r0 = temp_r1;
        var_r0 += 1;
        var_r2 -= 1;
    } while (var_r2 != 0);
}
