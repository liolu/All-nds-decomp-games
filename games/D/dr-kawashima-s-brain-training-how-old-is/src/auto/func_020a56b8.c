/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020a56b8(s8 *arg0, s8 *arg1) {
    s8 var_r3;
    s8 var_r2;
    s8 *var_r1;
    s8 *var_r0;

    var_r0 = arg0;
    var_r1 = arg1;
    var_r2 = *var_r1;
    var_r3 = *var_r0;
    if (var_r3 == var_r2) {
        do {
            if (var_r3 == 0) {
                return 0;
            }
            var_r1 += 1;
            var_r2 = *var_r1;
            var_r0 += 1;
            var_r3 = *var_r0;
        } while (var_r3 == var_r2);
    }
    return var_r3 - var_r2;
}
