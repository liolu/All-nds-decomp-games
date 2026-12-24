#include "m2c.h"

s32 func_0208cd84(s32 *arg0) {
    s32 *var_r0;
    s32 var_r2;

    var_r0 = arg0;
    var_r2 = 0;
loop_1:
    if (*var_r0 == 0) {
        return var_r2;
    }
    var_r2 += 1;
    var_r0 = (s32 *) ((s8 *) var_r0 + 0x18);
    if (var_r2 >= 0x40) {
        return -1;
    }
    goto loop_1;
}
