#include "m2c.h"

M2C_UNK func_020b4c80();            /* extern */
s32 func_020b4cf0();      /* extern */
void *func_020b4e0c();                              /* extern */
s32 func_020b4e80();                /* extern */
M2C_UNK func_020c5dd4();                /* extern */
M2C_UNK func_020c5df0();                    /* extern */

s32 func_020b66d4(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_020b4e0c();
    temp_r0 = func_020b4e80(1, 8);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020c5dd4(M2C_FIELD(temp_r4, void **, 4) + 0x10, 4);
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), s32 *, 0x10) == 1) {
        return 3;
    }
    if (arg2 < 0x10U) {
        return 6;
    }
    if (arg1 == 0) {
        return 6;
    }
    func_020c5df0(arg1, arg2);
    func_020b4c80(0x11, arg0);
    var_r0 = func_020b4cf0(0x11, 2, arg1, arg2);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
