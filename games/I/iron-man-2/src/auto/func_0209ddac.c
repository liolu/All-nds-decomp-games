/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209ddac(void *arg0) {
    s32 temp_r1;
    s32 var_r1;

    var_r1 = M2C_FIELD(arg0, s32 *, 0x70);
    if (var_r1 != 0) {
        var_r1 -= 4;
    }
    if (var_r1 == 0) {
        return 0;
    }
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xA4);
    if ((1 & temp_r1) || (2 & temp_r1)) {
        return 1;
    }
    return 0;
}
