/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206c3ac(void *arg0) {
    u32 var_r2;
    void *var_r3;

    var_r2 = 0;
    var_r3 = arg0;
loop_1:
    if (M2C_FIELD(M2C_FIELD(var_r3, void **, 0x90), s32 *, 0x70) == 1) {
        return M2C_FIELD((arg0 + (var_r2 * 4)), s32 *, 0x90);
    }
    var_r2 += 1;
    var_r3 += 4;
    if (var_r2 >= 6U) {
        return 0;
    }
    goto loop_1;
}
