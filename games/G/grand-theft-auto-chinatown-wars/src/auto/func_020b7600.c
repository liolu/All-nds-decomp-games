/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020b7600(void *arg0) {
    u32 var_r2;
    u32 var_r3;
    void *var_r1;
    var_r2 = 0;
    var_r3 = 0;
    var_r1 = *((void **) (((s8 *) arg0) + 0x13C));
    do {
        var_r3 += 1;
        var_r2 += *((s32 *) (((s8 *) var_r1) + 0x34));
        var_r1 += 0x3C;
    } while (var_r3 < 7U);
    return var_r2;
}
