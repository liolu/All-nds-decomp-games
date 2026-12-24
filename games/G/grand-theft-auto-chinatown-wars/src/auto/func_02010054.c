/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02173540;

s32 func_02010054(u8 *arg0) {
    M2C_UNK *var_r2;
    s32 var_r0;

    if (*arg0 != 0) {
        return 0xFF;
    }
    var_r2 = &data_02173540;
    var_r0 = 0;
loop_3:
    if ((M2C_FIELD(var_r2, u8 *, 0x11) != 0) || (M2C_FIELD(var_r2, s32 *, 0x1C) != 0)) {
        var_r0 += 1;
        var_r2 = (M2C_UNK *) ((s8 *) var_r2 + 0x28);
        if (var_r0 >= 0xF) {
            var_r0 = 0xFF;
        } else {
            goto loop_3;
        }
    }
    return var_r0;
}
