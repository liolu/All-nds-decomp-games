/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201d868(void *arg0) {
    u32 var_r2;
    void *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    do {
        M2C_FIELD(var_r0, s32 *, 4)   = 0;
        M2C_FIELD(var_r0, s32 *, 8)   = 0;
        M2C_FIELD(var_r0, s32 *, 0xC) = 0;
        var_r2 += 1;
        var_r0 += 0xC;
    } while (var_r2 < 2U);
}
