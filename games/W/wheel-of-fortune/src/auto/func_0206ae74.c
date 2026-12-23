/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0206b01c();                      /* extern */
M2C_UNK func_0207a78c();                     /* extern */
s32 func_0207a7b4();                             /* extern */

s32 func_0206ae74(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    u8 temp_r5;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x24);
    var_r1 = var_r0;
    if (var_r0 != 0) {
        var_r1 = var_r0 - 4;
    }
    if (var_r1 != 0) {
        if (var_r0 != 0) {
            var_r0 -= 4;
        }
        temp_r5 = M2C_FIELD(arg0, u8 *, 0x3D);
        if (temp_r5 != func_0207a7b4(var_r0)) {
            var_r0_2 = M2C_FIELD(arg0, s32 *, 0x24);
            if (var_r0_2 != 0) {
                var_r0_2 -= 4;
            }
            func_0207a78c(var_r0_2, temp_r5);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        return -1;
    }
    if ((M2C_FIELD(arg0, s32 *, 0xC) == -1) && (M2C_FIELD(arg0, u8 *, 0x3E) != 0)) {
        func_0206b01c(arg0);
    }
    return M2C_FIELD(arg0, s32 *, 0xC);
}
