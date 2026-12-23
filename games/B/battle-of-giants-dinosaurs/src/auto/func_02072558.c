/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

void func_02072558(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 *var_r1;
    s32 *var_r2;
    s32 temp_r4;
    s32 temp_r5;

    var_r1  = arg1;
    var_r2  = arg2;
    temp_r5 = *var_r2;
    temp_r4 = *var_r1;
    if (temp_r4 > temp_r5) {
        if (temp_r4 <= (s32) *arg3) {
            var_r1 = arg3;
        }
    } else {
        if (temp_r5 <= (s32) *arg3) {
            var_r2 = arg3;
        }
        var_r1 = var_r2;
    }
    *arg0 = *var_r1;
}
