/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201692c(void *arg0, s32 arg1) {
    s32 var_r7;
    void *var_r0;

    var_r0 = arg0;
    var_r7 = 0;
    do {
        if (arg1 == M2C_FIELD(var_r0, u16 *, 0xC)) {
            M2C_FIELD(var_r0, s8 *, 4)    = -1;
            M2C_FIELD(var_r0, s32 *, 8)   = 0;
            M2C_FIELD(var_r0, u16 *, 0xC) = 0x270FU;
            M2C_FIELD(var_r0, s32 *, 0)   = 6;
        }
        var_r7 += 1;
        var_r0 += 0x1C;
    } while (var_r7 < 3);
}
