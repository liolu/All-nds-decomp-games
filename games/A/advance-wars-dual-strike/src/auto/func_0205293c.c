/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02052984();                              /* extern */

s32 func_0205293c(u8 *arg0) {
    s32 temp_r0;
    s32 var_r4;
    u8 *var_r5;
    u8 var_r1;

    var_r5 = arg0;
    var_r1 = *var_r5;
    var_r4 = 0;
    if (var_r1 != 0) {
        do {
            temp_r0 = func_02052984((s8) var_r1);
            var_r5 += 1;
            var_r1 = *var_r5;
            var_r4 += temp_r0;
        } while (var_r1 != 0);
    }
    return var_r4;
}
