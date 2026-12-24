/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0200eddc();
extern M2C_UNK data_0207e038;
extern M2C_UNK data_0207e2b8;
extern M2C_UNK data_0207e2bc;

u32 func_02038bec(s8 *arg0, u32 arg1) {
    s32 temp_r2;
    s32 var_r3;
    s8 *var_r5;
    s8 var_r1;
    u32 var_r0;

    var_r5 = arg0;
    if (var_r5 == 0) {
        func_0200eddc(&data_0207e2b8, &data_0207e2bc, &data_0207e038, 0x1F);
    }
    var_r0 = 0;
    var_r3 = 1;
    var_r1 = *var_r5;
    while (var_r1 != 0) {
        temp_r2 = (u8) var_r1 * var_r3;
        var_r3 += 1;
        var_r0 += temp_r2;
        var_r5 += 1;
        var_r1 = *var_r5;
    }
    return var_r0 % arg1;
}
