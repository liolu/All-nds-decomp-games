/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0206e1d4(s32 *arg0, void *arg1, s32 arg2) {
    void *var_r1;

    var_r1 = arg1 + 0xC + ((M2C_FIELD(arg1, s32 *, 8) - 1) << 6);
    if (arg2 == 1) {
        var_r1 += 0x18;
    }
    *arg0 = M2C_FIELD(var_r1, s32 *, 0x14);
}
