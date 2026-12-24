/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02032c94(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r3;
    s32 var_r1;
    s32 var_r2;

    temp_r3 = *arg0;
    var_r1  = *arg1;
    if (temp_r3 >= var_r1) {
        var_r1 = temp_r3;
    }
    *arg0  = var_r1;
    var_r2 = *arg2;
    if (var_r1 <= var_r2) {
        var_r2 = var_r1;
    }
    *arg0 = var_r2;
}
