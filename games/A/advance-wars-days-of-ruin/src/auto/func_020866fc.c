#include "m2c.h"

s32 func_02086730();                                /* extern */

s32 func_020866fc(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 == -1) {
        var_r0 = func_02086730();
    }
    if (var_r0 == 0) {
        return 0;
    }
    return 1;
}
