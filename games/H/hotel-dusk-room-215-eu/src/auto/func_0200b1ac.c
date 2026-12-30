#include "m2c.h"

s32 func_020cf030();
s32 func_020cf050();
s32 func_0200b1ac(void) {
    s32 var_r4;
    var_r4 = 0;
    if (((func_020cf030() != 0) && (0 != func_020cf050())) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
