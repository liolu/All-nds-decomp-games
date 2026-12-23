/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02063e30(void *arg0) {
    s32 var_r1;

    if ((M2C_FIELD(arg0, s32 *, 0x34) == 1) && (M2C_FIELD(arg0, s32 *, 0x44) == 3)) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x40) + 1;
        if (var_r1 >= 3) {
            var_r1 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x44) = var_r1;
    }
}
