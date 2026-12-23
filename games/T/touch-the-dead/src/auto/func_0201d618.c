/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201d618(void *arg0) {
    s32 temp_r3;
    s32 var_r0;
    void *var_r1;

    var_r1 = M2C_FIELD(arg0, void **, 0x28);
    if (var_r1 != NULL) {
        var_r1 -= 4;
    }
    temp_r3 = M2C_FIELD(var_r1, s32 *, 0x3C);
    if ((temp_r3 == 0) || (temp_r3 == M2C_FIELD(arg0, s32 *, 0x178))) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1A0) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return (var_r0 * 2) - 1;
}
