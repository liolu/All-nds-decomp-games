/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov044_02224d98(void *arg0) {
    s32 var_r2;
    void *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    do {
        M2C_FIELD(var_r0, s32 *, 0x48) = 0;
        M2C_FIELD(var_r0, s32 *, 0x58) = 0;
        var_r2 += 1;
        var_r0 += 4;
    } while (var_r2 < 4);
}
