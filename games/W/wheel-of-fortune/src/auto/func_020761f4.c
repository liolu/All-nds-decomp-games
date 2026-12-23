/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0207ca18();                         /* extern */
s32 func_0207ca4c();                             /* extern */

void func_020761f4(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r1;
    s32 var_r1_2;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    var_r1 = var_r0;
    if (var_r0 != 0) {
        var_r1 = var_r0 - 4;
    }
    if (var_r1 != 0) {
        if (var_r0 != 0) {
            var_r0 -= 4;
        }
        if (func_0207ca4c(var_r0) != 0) {
            var_r0_2 = M2C_FIELD(arg0, s32 *, 0x1C);
            if (var_r0_2 != 0) {
                var_r0_2 -= 4;
            }
            func_0207ca18(var_r0_2);
            if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
                var_r0_3 = M2C_FIELD(arg0, s32 *, 0x14);
                var_r1_2 = var_r0_3;
                if (var_r0_3 != 0) {
                    var_r1_2 = var_r0_3 - 4;
                }
                if (var_r1_2 != 0) {
                    if (var_r0_3 != 0) {
                        var_r0_3 -= 4;
                    }
                    func_0207ca18(var_r0_3);
                }
                M2C_FIELD(arg0, u8 *, 0x28) = 0U;
            }
        }
    }
}
