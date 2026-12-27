#include "m2c.h"

s32 func_ov002_02185f10(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = (arg0 * 8) + 0x80;
    if ((arg1 < 0xA) && (arg0 != 2)) {
        var_r1 -= 4;
    }
    return var_r1;
}
