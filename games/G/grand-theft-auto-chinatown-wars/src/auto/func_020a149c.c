/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a149c(void **arg0) {
    s32 var_r1;

    var_r1 = 0;
    if (((*arg0) != NULL) && (M2C_FIELD((*arg0), u16 *, 6) == 0)) {
        var_r1 = 1;
    }
    return var_r1;
}
