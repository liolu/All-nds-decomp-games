/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02040490(void *arg0) {
    s32 var_r1;
    s8 var_r2;

    if ((M2C_FIELD(arg0, s32 *, 0x1C) & 0x800) == 0x800) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x124) = var_r2;
}
