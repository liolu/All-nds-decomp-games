/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021291b0();
s32 func_02126514(void *arg0) {
    s32 var_r2;

    var_r2 = 1;
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 4), s8 *, 0x73) != 0) &&
        (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s8 *, 0x73) != 4)) {
        var_r2 = 0;
    }
    if (var_r2 != 0) {
        func_021291b0();
    }
    return 0;
}
