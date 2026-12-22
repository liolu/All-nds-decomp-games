/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02030964();                         /* extern */

s8 func_02031618(s32 arg0, s32 arg1) {
    s32 var_r1;
    s8 var_r4;

    if ((arg1 < 0) || (arg1 >= 0xF)) {
        return -1;
    }
    var_r4 = M2C_FIELD((arg0 + arg1), s8 *, 0xE5F6);
    var_r1 = 0;
    if (((s32) var_r4 >= 0) && ((s32) var_r4 < 0xF)) {
        var_r1 = 1;
    }
    if (var_r1 == 0) {
        return -1;
    }
    if (func_02030964(arg0, var_r4) == 0) {
        var_r4 = -1;
    }
    return var_r4;
}
