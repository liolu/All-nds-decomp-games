/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020fc6c0(void *arg0) {
    s32 var_r2;
    void *var_r3;

    var_r2 = 0;
    var_r3 = arg0;
    do {
        var_r2 += 1;
        M2C_FIELD(var_r3, s16 *, 0xA) = -1;
        var_r3 += 2;
    } while (var_r2 < 8);
    M2C_FIELD(arg0, s16 *, 0x1A) = 2;
}
