#include "m2c.h"

s32 func_0205d0d4(s32, s32);                        /* extern */
s32 func_0205d2e0(s32, s32);                        /* extern */

s32 func_0201e2b0(s32 *arg0) {
    s32 var_r4;

    var_r4 = 0x76034;
    if (func_0205d2e0(*arg0, 0x3D9AEFC0) == 0) {
        var_r4 = func_0205d0d4(*arg0, 0x9D5BBA8E);
        if (var_r4 == -1) {
            var_r4 = 0;
        }
    }
    return var_r4;
}
