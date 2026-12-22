/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e7b8(s32 arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r3;

    var_r1 = arg1;
    var_r3 = 1;
    if (var_r1 > 0) {
        do {
            var_r1 -= 1;
            var_r3 *= arg0;
        } while (var_r1 > 0);
    }
    return var_r3;
}
