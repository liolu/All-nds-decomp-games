/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020937c4(s16 *arg0, u8 *arg1, s32 arg2) {
    s32 var_r0;

    if (arg1 == NULL) {
        return 0;
    }
    if (arg2 == 0) {
        return -1;
    }
    if (arg0 != NULL) {
        *arg0 = (s16) *arg1;
    }
    var_r0 = 0;
    if ((s8) *arg1 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
