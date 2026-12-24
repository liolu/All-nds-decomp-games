/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

extern M2C_UNK data_0207af90;

void func_0205c25c(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
    while (var_r3 < 0x14) {
        *(u8 *) ((s8 *) arg0 + var_r3) = *(u8 *) ((s8 *) &data_0207af90 + var_r3);
        var_r3 += 1;
    }
}
