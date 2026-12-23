/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0203c05c(void *arg0, s32 arg1) {
    s32 var_r2;

    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) & ~2);
    if (arg1 != 0) {
        var_r2 = 4;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) | var_r2);
}
