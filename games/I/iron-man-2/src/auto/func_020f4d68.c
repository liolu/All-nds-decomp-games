/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213efd8();                    /* extern */

void func_020f4d68(void *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r2;

    if (M2C_FIELD(arg0, u8 *, 0x18) != 0) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
        var_r2 = var_r0;
        if (var_r0 != 0) {
            var_r2 = var_r0 - 4;
        }
        if (var_r2 != 0) {
            if (var_r0 != 0) {
                var_r0 -= 4;
            }
            func_0213efd8(var_r0, arg1 + M2C_FIELD(arg0, s32 *, 0x28));
        }
    }
}
