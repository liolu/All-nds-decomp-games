/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0207b434(void *arg0) {
    void *var_r2;
    s32 var_r3;

    var_r3 = 0;
    var_r2 = arg0;
    do {
        var_r3 += 1;
        M2C_FIELD(var_r2, s8 *, 0x10) = var_r3;
        M2C_FIELD(var_r2, s8 *, 0x11) = 0;
        var_r2 += 0x14;
    } while ((s32) var_r3 < 0x10);
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
}
