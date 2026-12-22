/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_020ca580;

s32 func_0203fbd0(s32 arg0) {
    s32 var_r2;
    u8 temp_r1;

    var_r2  = 0;
    temp_r1 = M2C_FIELD((data_020ca580 + arg0), u8 *, 0x1BC3C);
    if ((temp_r1 & 2) && !(temp_r1 & 4)) {
        var_r2 = 1;
    }
    return var_r2;
}
