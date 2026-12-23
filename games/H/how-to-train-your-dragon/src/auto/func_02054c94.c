/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054c94(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0xF423F) {
        var_r1 = 0xF423F;
    }
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = var_r1;
}
