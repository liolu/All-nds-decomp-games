/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201fccc(void *arg0) {
    s32 var_r1;

    var_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    if (var_r1 == 0) {
        var_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 8);
    }
    if ((var_r1 == 2) || (var_r1 == 4)) {
        return 1;
    }
    return 0;
}
