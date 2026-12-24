/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02005e28();
s32 func_02055878(s32 arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = 0;
    if (arg1 != 0) {
        if (func_02005e28(arg0 + 0x98, arg1, 0) != 0) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
    }
    return var_r2;
}
