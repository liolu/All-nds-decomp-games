#include "m2c.h"

s32 func_ov002_020dbf40(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    if ((arg0 != 0x15) && ((arg0 < 0x1AU) || (arg0 > 0x1FU))) {
        var_r1 = 1;
    }
    return var_r1;
}
