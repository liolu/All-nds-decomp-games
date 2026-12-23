/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0206d32c(void *arg0) {
    s32 var_r1;
    void *var_r0;

    var_r0 = arg0;
    var_r1 = 0;
    do {
        if ((u32) (M2C_FIELD(var_r0, s32 *, 0x108) - 1) <= 1U) {
            M2C_FIELD(var_r0, s32 *, 0xFC)  = 0;
            M2C_FIELD(var_r0, s32 *, 0x108) = 2;
        }
        var_r1 += 1;
        var_r0 += 0x8C;
    } while (var_r1 < 3);
}
