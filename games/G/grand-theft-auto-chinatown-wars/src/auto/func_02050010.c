/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02050010(s32 arg0) {
    s32 var_r3;
    s32 var_r4;
    void *temp_r1;

    var_r3 = 0;
    var_r4 = arg0;
    do {
        *(M2C_UNK *) var_r4 = 0;
        var_r4 += 4;
        temp_r1 = arg0 + var_r3;
        var_r3 += 1;
        M2C_FIELD(temp_r1, s8 *, 8) = 0;
    } while (var_r3 < 2);
    return arg0;
}
