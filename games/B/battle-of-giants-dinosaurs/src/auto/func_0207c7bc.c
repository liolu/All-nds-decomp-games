/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

void func_0207c7bc(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 *var_r1;

    var_r1 = arg1;
    if ((s32) *var_r1 <= (s32) *arg2) {
        var_r1 = arg2;
    }
    *arg0 = *var_r1;
}
