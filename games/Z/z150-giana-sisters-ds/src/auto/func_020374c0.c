/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020374c0(s32 *arg0, void *arg1) {
    void *var_r1;

    if (M2C_FIELD(arg1, s32 *, 4) == 1) {
        var_r1 = M2C_FIELD(arg1, void **, 0xC);
    } else {
        var_r1 = M2C_FIELD(arg1, void **, 0x10);
    }
    *arg0 = M2C_FIELD(var_r1, s32 *, 0x14);
}
