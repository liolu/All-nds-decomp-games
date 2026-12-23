/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020c2994(void *arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = M2C_FIELD(arg0, u16 *, 4) + arg1;
    if (var_r2 <= 0) {
        var_r2 = 0;
    }
    if (var_r2 > 0xFFFF) {
        var_r2 = 0xFFFF;
    }
    M2C_FIELD(arg0, u16 *, 4) = (u16) var_r2;
}
