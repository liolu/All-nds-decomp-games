/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020167b4(void *arg0) {
    s32 var_r4;
    void *var_r0;

    var_r0 = arg0;
    var_r4 = 0;
    do {
        M2C_FIELD(var_r0, s8 *, 4)    = -1;
        M2C_FIELD(var_r0, s32 *, 0)   = 0;
        M2C_FIELD(var_r0, s16 *, 0xC) = 0x270F;
        var_r4 += 1;
        var_r0 += 0x1C;
    } while (var_r4 < 3);
}
