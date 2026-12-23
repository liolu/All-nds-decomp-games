/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02071e44(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    if (var_r1 > 0x14) {
        var_r1 = 0x14;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x180) = var_r1;
}
