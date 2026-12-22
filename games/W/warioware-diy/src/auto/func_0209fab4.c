#include "m2c.h"

M2C_UNK func_02093df0();                /* extern */
M2C_UNK func_02093e0c();                    /* extern */
M2C_UNK func_0209e060();            /* extern */
s32 func_0209e0d0();      /* extern */
void *func_0209e1ec();                              /* extern */
s32 func_0209e260();                /* extern */

s32 func_0209fab4(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_0209e1ec();
    temp_r0 = func_0209e260(1, 8);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02093df0(M2C_FIELD(temp_r4, void **, 4) + 0x10, 4);
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), s32 *, 0x10) == 1) {
        return 3;
    }
    if (arg2 < 0x10U) {
        return 6;
    }
    if (arg1 == 0) {
        return 6;
    }
    func_02093e0c(arg1, arg2);
    func_0209e060(0x11, arg0);
    var_r0 = func_0209e0d0(0x11, 2, arg1, arg2);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
