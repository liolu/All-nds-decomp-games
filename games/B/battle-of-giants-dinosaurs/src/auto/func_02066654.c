/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02066654(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 var_r1;

    var_r1 = *arg0 - *arg1;
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    if (var_r1 <= (s32) *arg2) {
        return 1;
    }
    return 0;
}
