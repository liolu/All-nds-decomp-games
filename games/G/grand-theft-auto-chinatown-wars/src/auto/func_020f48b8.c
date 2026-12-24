/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f48b8(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r2;

    temp_r1 = arg1 * 0x10;
    var_r2  = arg0 + temp_r1;
    if (*(s32 *) ((s8 *) arg0 + temp_r1) == 0) {
        var_r2 = 0;
    }
    return var_r2;
}
