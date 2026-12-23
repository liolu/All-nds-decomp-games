/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02083a10(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r2;

    if (arg1 != 0) {
        var_r2 = 2;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = var_r2;
    if (arg1 == 1) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x40);
    } else {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x38);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r1;
}
