/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ba314;

s32 func_02005af8(s32 arg0) {
    s32 var_r3;
    u32 var_r4;

    var_r3 = 0;
    var_r4 = 0;
    do {
        if ((1 << var_r4) & M2C_FIELD(&data_020ba314, s32 *, 4)) {
            var_r3 += 1;
        }
        var_r4 += 1;
    } while (var_r4 < 0xDU);
    if (var_r3 >= arg0) {
        return 1;
    }
    return 0;
}
