/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_02133d98;

s32 func_02071028(void) {
    s32 var_r0;
    s32 var_r3;

    var_r3 = 1;
    var_r0 = 0;
loop_1:
    if (!(data_02133d98 & var_r3)) {
        data_02133d98 |= var_r3;
        return var_r0;
    }
    var_r0 += 1;
    var_r3 *= 2;
    if (var_r0 >= 8) {
        return -1;
    }
    goto loop_1;
}
