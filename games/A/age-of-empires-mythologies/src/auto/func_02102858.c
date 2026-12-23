/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02102858(void *arg0) {
    s32 var_r1;

    var_r1 = M2C_FIELD(arg0, s32 *, 0x64);
    if (var_r1 == 0) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x68);
    }
    return var_r1;
}
