#include "m2c.h"

s32 func_02091da8();                                /* extern */
s32 func_02091e50();                                /* extern */

s32 func_02091f18(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 == 3) {
        var_r4 = func_02091e50();
    }
    return (var_r4 * 0xC) + func_02091da8();
}
