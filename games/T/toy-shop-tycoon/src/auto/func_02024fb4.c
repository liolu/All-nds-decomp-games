/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_02025004();
void func_02024fb4(s32 arg0) {
    s32 var_r0;

    var_r0 = func_02025004(arg0 + 8);
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    while (var_r0 != 0) {
        if (var_r0 != 0) {
            M2C_FIELD(*(M2C_UNK *) var_r0, M2C_UNK(**)(), 4)((M2C_UNK *) var_r0);
        }
        var_r0 = func_02025004(arg0 + 8);
        if (var_r0 != 0) {
            var_r0 -= 4;
        }
    }
}
