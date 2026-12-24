/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020caef0();
s32 func_020b54b0(void *arg0) {
    void *var_r0;
    u32 var_r3;
    u32 var_r2;
    u32 var_r1;
    s32 var_r4;

    var_r1 = 0;
    var_r2 = 0;
    var_r3 = 0;
    var_r0 = M2C_FIELD(arg0, void **, 4);
    var_r4 = 0;
    do {
        if ((u32) M2C_FIELD(var_r0, u16 *, 0x8E) > var_r1) {
            var_r1 = (u32) M2C_FIELD((M2C_FIELD(arg0, void **, 4) + var_r4), u16 *, 0x8E);
            var_r2 = var_r3;
        }
        var_r3 += 1;
        var_r0 += 2;
        var_r4 += 2;
    } while (var_r3 < 0x18U);
    return M2C_FIELD((void *) func_020caef0((s32) var_r2, (s32) var_r1, (s32) var_r2, (s32) var_r3), s32 *, 0x28);
}
