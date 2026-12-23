/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02016eec(void *arg0, s8 arg1) {
    s32 var_r3;
    void *var_r0;

    var_r0 = arg0;
    var_r3 = 0;
    do {
        var_r3 += 1;
        M2C_FIELD(var_r0, s8 *, 0x14) = arg1;
        var_r0 += 0x260;
    } while (var_r3 < 2);
}
