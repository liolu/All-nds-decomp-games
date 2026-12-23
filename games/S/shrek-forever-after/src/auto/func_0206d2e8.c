/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0206d2e8(void *arg0, s32 arg1, s16 *arg2, s32 arg3, s32 arg4) {
    s32 var_r4;
    void *var_r0;

    var_r0 = arg0;
    var_r4 = 0;
    do {
        M2C_FIELD(var_r0, s32 *, 0x100) = arg1;
        M2C_FIELD(var_r0, s32 *, 0xF8)  = arg3;
        M2C_FIELD(var_r0, s32 *, 0xF4)  = arg4;
        M2C_FIELD(var_r0, s16 *, 0x104) = (s16) *arg2;
        M2C_FIELD(var_r0, s32 *, 0xFC)  = (s32) M2C_FIELD(var_r0, s32 *, 0xF8);
        M2C_FIELD(var_r0, s32 *, 0x108) = 1;
        var_r4 += 1;
        var_r0 += 0x8C;
    } while (var_r4 < 3);
}
