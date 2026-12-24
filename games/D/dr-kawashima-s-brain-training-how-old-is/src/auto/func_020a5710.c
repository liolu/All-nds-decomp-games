/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020a5710(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r2;

    var_r0 = arg0;
    var_r2 = *(s8 *) var_r0;
    if (var_r2 != 0) {
    loop_2:
        if (var_r2 != (s8) arg1) {
            var_r0 += 1;
            var_r2 = *(s8 *) var_r0;
            if (var_r2 != 0) {
                goto loop_2;
            }
        }
    }
    if (var_r2 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
