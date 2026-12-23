/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02101328(s8 *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    if (var_r1 > 3) {
        var_r1 = 3;
    }
    *arg0 = (s8) var_r1;
}
