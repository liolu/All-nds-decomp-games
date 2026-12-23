/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020304a0();                            /* extern */
extern M2C_UNK data_020f1094;

void func_020342c8(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    if (var_r0 > 0x7F) {
        var_r0 = 0x7F;
    }
    M2C_FIELD(&data_020f1094, s32 *, 0x18) = var_r0;
    func_020304a0();
}
