/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02014478();            /* extern */
s32 func_020144f0();      /* extern */
void *func_0201460c();                              /* extern */
s32 func_0201467c();                /* extern */
M2C_UNK func_020281a8();                /* extern */
M2C_UNK func_020281c4();                    /* extern */

s32 func_02015fd8(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r7;

    temp_r7 = func_0201460c();
    temp_r0 = func_0201467c(1, 8);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020281a8(M2C_FIELD(temp_r7, void **, 4) + 0x10, 4);
    if (M2C_FIELD(M2C_FIELD(temp_r7, void **, 4), s32 *, 0x10) == 1) {
        return 3;
    }
    if (arg2 < 0x10U) {
        return 6;
    }
    if (arg1 == 0) {
        return 6;
    }
    func_020281c4(arg1, arg2);
    func_02014478(0x11, arg0);
    var_r0 = func_020144f0(0x11, 2, arg1, arg2);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
