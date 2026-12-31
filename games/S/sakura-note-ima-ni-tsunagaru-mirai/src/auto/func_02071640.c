#include "m2c.h"

s32 func_02073dc0();
s32 func_02071640(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = M2C_FIELD(arg0, s32 *, 0x60) + arg1;
    temp_r0 = func_02073dc0(arg0) - 1;
    if (var_r4 < 0) {
        var_r4 = temp_r0;
    } else if (var_r4 > temp_r0) {
        var_r4 = 0;
    }
    return var_r4;
}
