/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02094554();                    /* extern */
s32 func_020a291c();  /* extern */
extern M2C_UNK data_020dad70;
extern M2C_UNK data_020dad94;

void func_02077494(s32 arg0, s32 arg1, s32 *arg2) {
    s32 var_r0;

    var_r0 = M2C_FIELD((arg0 + (arg1 * 8)), s32 *, 0x28);
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    if (var_r0 != 0) {
        var_r0 = func_020a291c(var_r0, &data_020dad94, &data_020dad70, -1);
    }
    if (var_r0 != 0) {
        func_02094554(var_r0, *arg2);
    }
}
