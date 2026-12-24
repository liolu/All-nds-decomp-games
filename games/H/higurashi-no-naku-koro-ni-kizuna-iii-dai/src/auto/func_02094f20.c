#include "m2c.h"

s32 func_0208fca8();
s32 func_02094f20(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = arg1;
    temp_r0 = func_0208fca8((s32) (s8) arg0);
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if ((u32) var_r4 > 3U) {
        var_r4 = 3;
    }
    M2C_FIELD(temp_r0, s8 *, 0x25A) = (s8) var_r4;
    return temp_r0;
}
