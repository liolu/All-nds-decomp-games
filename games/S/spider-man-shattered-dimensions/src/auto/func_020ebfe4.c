/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020ebfe4(s32 *arg0, void *arg1, s32 arg2) {
    s32 *var_r1;

    if (arg2 == 0) {
        var_r1 = M2C_FIELD(arg1, s32 *, 0xA4) + 0x18;
    } else {
        var_r1 = M2C_FIELD(arg1, s32 *, 0xA4) + 0x1C;
    }
    *arg0 = *var_r1;
}
